// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0004659c，操作全局量 DAT_00075880、DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023da4
// 地址：0x23da4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00023da4(undefined4 *param_1,void *param_2,size_t param_3,void *param_4,size_t param_5)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if (((param_1[3] == 0) || ((uint)param_1[1] < (uint)param_1[3])) &&
     (iVar6 = param_3 + param_5, (uint)(param_1[4] + iVar6) <= (uint)param_1[5])) {
    uVar7 = param_1[6];
    puVar1 = (undefined4 *)(*DAT_00075880)(1,iVar6 + 0x12);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1 + 4;
      pvVar2 = memcpy(puVar1 + 4,param_2,param_3);
      pvVar2 = (void *)(param_3 + 1 + (int)pvVar2);
      puVar1[1] = pvVar2;
      puVar1[2] = param_3;
      memcpy(pvVar2,param_4,param_5);
      puVar1[3] = param_5;
      if ((uVar7 & 1) != 0) {
        FUN_0004659c(*puVar1,*puVar1,puVar1[2]);
      }
      iVar4 = param_1[1];
      uVar7 = iVar4 + 1;
      if (uVar7 < (uint)param_1[2]) {
        pvVar2 = (void *)*param_1;
      }
      else {
        uVar7 = param_1[3];
        uVar5 = iVar4 + 0x10;
        if ((uVar7 != 0) && (uVar7 <= uVar5)) {
          uVar5 = uVar7;
        }
        pvVar2 = (void *)(*DAT_00075880)(uVar5,4);
        if (pvVar2 == (void *)0x0) {
          (*DAT_00075874)(puVar1);
          return 0x1b;
        }
        if ((void *)*param_1 != (void *)0x0) {
          memcpy(pvVar2,(void *)*param_1,param_1[1] << 2);
          (*DAT_00075874)(*param_1);
        }
        iVar4 = param_1[1];
        *param_1 = pvVar2;
        uVar7 = iVar4 + 1;
        param_1[2] = uVar5;
      }
      iVar3 = param_1[4];
      param_1[1] = uVar7;
      *(undefined4 **)((int)pvVar2 + iVar4 * 4) = puVar1;
      param_1[4] = iVar3 + iVar6;
      return 0;
    }
  }
  return 0x1b;
}
