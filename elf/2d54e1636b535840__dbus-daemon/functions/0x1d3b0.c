// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030594、thunk_FUN_0002f958、FUN_0002f148、FUN_0001ff4c、FUN_0002fb48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d3b0
// 地址：0x1d3b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d3b0(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_00030594(0x18);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    *piVar1 = param_3;
    iVar2 = thunk_FUN_0002f958(param_2);
    piVar1[4] = iVar2;
    iVar2 = thunk_FUN_0002f958(param_3);
    iVar3 = *(int *)(param_2 + 4);
    piVar1[3] = iVar2;
    iVar2 = FUN_0002f148(*(undefined4 *)(iVar3 + 8));
    piVar1[5] = iVar2;
    *(int *)piVar1[1] = *(int *)piVar1[1] + 1;
    *(int *)*piVar1 = *(int *)*piVar1 + 1;
    FUN_0001ff4c(*(undefined4 *)(*piVar1 + 8));
    piVar1[2] = 0;
    iVar2 = FUN_0002fb48(param_2 + 0xc);
    while (iVar2 != 0) {
      if (*(int *)(iVar2 + 8) == param_3) {
        iVar2 = *(int *)(iVar2 + 4);
        if (*(int *)(param_2 + 0xc) != iVar2 && iVar2 != 0) {
          piVar1[2] = *(int *)(iVar2 + 8);
        }
        break;
      }
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == *(int *)(param_2 + 0xc)) break;
    }
    if ((((piVar1[4] != 0) && (piVar1[3] != 0)) && (piVar1[5] != 0)) &&
       (iVar2 = FUN_00019934(param_1,0x1d1f9,piVar1,0x1d355), iVar2 != 0)) {
      return 1;
    }
    FUN_0001d354(piVar1);
  }
  return 0;
}
