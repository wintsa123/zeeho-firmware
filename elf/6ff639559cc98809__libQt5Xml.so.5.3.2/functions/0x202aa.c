// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022264、FUN_00021d28、FUN_000222d4、FUN_00021dbe、thunk_FUN_00021d8c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000202aa
// 地址：0x202aa
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000202aa(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  code *pcVar3;
  undefined4 local_14;

  if (*(char *)(param_1 + 0xc) == '\0') {
    iVar2 = param_1;
    local_14 = param_2;
    iVar1 = FUN_00022264(param_1 + 4);
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0xd) == '\0') {
        local_14 = *(undefined4 *)(iVar1 + 0x1c);
        FUN_00021d28();
        FUN_000222d4(param_1 + 4,&local_14);
        FUN_00021dbe(&local_14);
        thunk_FUN_00021d8c(iVar1 + 4);
        return iVar1;
      }
      pcVar3 = *(code **)(**(int **)(param_1 + 8) + 0x18);
      iVar2 = (*pcVar3)(*(int **)(param_1 + 8),iVar1,extraout_r2,pcVar3,iVar2);
      return iVar2;
    }
  }
  return 0;
}
