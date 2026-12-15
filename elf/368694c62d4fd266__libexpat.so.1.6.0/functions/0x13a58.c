// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013780、FUN_000130c4、FUN_000139ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013a58
// 地址：0x13a58
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00013a58(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_24;

  *(int *)(param_1 + 0x120) = param_2;
  local_24 = param_2;
  while( true ) {
    iVar2 = local_24;
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                      (*(undefined4 **)(param_1 + 0x90),local_24,param_3,&local_24);
    *(int *)(param_1 + 0x124) = local_24;
    if (iVar1 < 1) {
      if (*(char *)(param_1 + 0x1e4) == '\0' && iVar1 != 0) {
        iVar1 = 0;
        *param_4 = param_2;
      }
      else if (iVar1 + 2U < 3) {
        iVar1 = 4 - iVar1;
      }
      else {
        iVar1 = FUN_00013780(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3);
      }
      return iVar1;
    }
    if (iVar1 == 0xc) break;
    if ((local_24 == param_3 && iVar1 == 0xe) && (*(char *)(param_1 + 0x1e4) == '\0')) {
      *param_4 = local_24;
      return 0;
    }
    *(int *)(param_1 + 0x120) = local_24;
  }
  iVar2 = FUN_000130c4(param_1,0,iVar2);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*(int *)(param_1 + 0x1e0) == 2) {
    return 0x23;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    *param_4 = local_24;
    return 0;
  }
  *param_4 = local_24;
  *(undefined4 *)(param_1 + 0x118) = 0x139ed;
  iVar2 = FUN_000139ec(param_1,local_24,param_3,param_4);
  return iVar2;
}
