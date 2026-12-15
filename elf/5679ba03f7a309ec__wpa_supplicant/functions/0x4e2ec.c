// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00048d20、FUN_00053d14、FUN_000257a0、FUN_00020a34，使用字符串 "P2P: Ignore WPS success event - P2P provision…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e2ec
// 地址：0x4e2ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004e2ec(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_18;
  undefined4 local_14;

  local_18 = param_3;
  local_14 = param_4;
  if (param_1[0x2dc] == 0) {
    FUN_000204c8(2,"P2P: Ignore WPS success event - P2P provisioning not in progress");
  }
  else {
    iVar1 = param_1[0x3d];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x230) == 0)) {
      local_18 = param_1[0x37];
      local_14 = CONCAT22((short)((uint)param_4 >> 0x10),(short)param_1[0x38]);
      FUN_00048d20(param_1,&local_18,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                   param_1,param_2);
      FUN_00053d14(*(undefined4 *)(*param_1 + 0x60),&local_18);
    }
    FUN_000257a0(0x4944d,param_1[5],0);
    *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) | 8;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x230) == 0) {
        FUN_00020a34(param_1,2,
                     "P2P: Re-start group formation timeout (%d seconds) as client for initial connection"
                     ,10);
      }
      else {
        FUN_00020a34(param_1,2,
                     "P2P: Re-start group formation timeout (%d seconds) as GO for initial connection"
                     ,10);
      }
      FUN_000256e6(10,0,0x4944d,param_1[5],0);
      *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) & 0xf7;
    }
    if (*(int *)(*param_1 + 0x60) != 0) {
      FUN_000569a0(*(int *)(*param_1 + 0x60),param_2);
    }
    FUN_00049294(param_1,1,0);
  }
  return;
}
