// 功能：实现 gco2D_SetStateU32：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001e5da，按多分支选择处理路径，读写参数对象字段。
// 名称：gco2D_SetStateU32
// 地址：0x1e5a8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetStateU32(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  DAT_00055520 = DAT_00055520 + 1;
  switch(param_2) {
  case 1:
    uVar2 = 0;
    *(uint *)(param_1 + 0x1920) = (uint)(param_3 != 0);
    goto LAB_0001e5da;
  case 2:
    if (2 < param_3 - 1U) goto switchD_0001e5be_default;
    if ((param_3 != 1) || (iVar1 = gcoHAL_IsFeatureAvailable(0,0xbb), iVar1 != 1)) {
      uVar2 = 0;
      *(int *)(param_1 + 0x2184) = param_3;
      goto LAB_0001e5da;
    }
    break;
  case 3:
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x6c);
    if (iVar1 == 1) {
      uVar2 = 0;
      *(uint *)(param_1 + 0x1834) = (uint)(param_3 != 0);
      goto LAB_0001e5da;
    }
    break;
  case 4:
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x6c);
    if (iVar1 == 1) {
      uVar2 = 0;
      *(uint *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x260) = (uint)(param_3 != 0);
      goto LAB_0001e5da;
    }
    break;
  case 5:
    if ((param_3 == 0) || (iVar1 = gcoHAL_IsFeatureAvailable(0,0x88), iVar1 == 1)) {
      uVar2 = 0;
      *(uint *)(param_1 + 0x2188) = (uint)(param_3 != 0);
      goto LAB_0001e5da;
    }
    break;
  case 6:
    break;
  case 7:
    uVar2 = 0;
    *(uint *)(param_1 + 0x218c) = (uint)(param_3 != 0);
    goto LAB_0001e5da;
  default:
switchD_0001e5be_default:
    uVar2 = 0xffffffff;
    goto LAB_0001e5da;
  }
  uVar2 = 0xfffffff3;
LAB_0001e5da:
  gcoOS_DebugStatus2Name(uVar2);
  DAT_00055520 = DAT_00055520 + 1;
  return uVar2;
}
