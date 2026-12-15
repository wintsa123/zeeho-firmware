// 功能：实现 IDirectFBDataBuffer_Client_Construct：处理相关业务逻辑；调用 direct_calloc、IDirectFBDataBuffer_Construct、dfb_core_world、fusion_call_init_from、fusion_call_get_owner，操作全局量 LAB_00069868_1、LAB_00069848_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBDataBuffer_Client_Construct
// 地址：0x69898
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBDataBuffer_Client_Construct(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar3 = direct_calloc(1,0x44);
    *param_1 = iVar3;
  }
  iVar1 = IDirectFBDataBuffer_Construct(param_1,0,param_2,idirectfb_singleton);
  if (iVar1 == 0) {
    uVar2 = dfb_core_world(param_2);
    fusion_call_init_from(iVar3 + 0x2c,param_3,uVar2);
    iVar3 = fusion_call_get_owner(iVar3 + 0x2c,&local_1c);
    if (iVar3 != 0) {
      if (*param_1 != 0) {
        direct_free();
        *param_1 = 0;
      }
      direct_free(param_1);
      return iVar3;
    }
    iVar3 = Core_GetIdentity();
    if (iVar3 == local_1c) {
      param_1[4] = (int)&LAB_00069868_1;
      param_1[5] = (int)&LAB_00069848_1;
      param_1[6] = (int)&LAB_00069828_1;
      param_1[7] = (int)&LAB_00069804_1;
      param_1[8] = (int)&LAB_000697c4_1;
      param_1[9] = (int)&LAB_00069784_1;
      param_1[10] = (int)&LAB_00069760_1;
      param_1[0xb] = (int)&LAB_00069724_1;
      param_1[0xc] = (int)&LAB_000696e4_1;
      param_1[0xd] = 0x6969d;
      param_1[0xe] = (int)&LAB_0006967c_1;
      param_1[0xf] = (int)&LAB_0006965c_1;
      return 0;
    }
    if (*param_1 != 0) {
      direct_free();
      *param_1 = 0;
    }
    direct_free(param_1);
    iVar1 = 0x192fa3af;
  }
  return iVar1;
}
