// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41874142，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4188ad9a
// 地址：0x4188ad9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188ad9a(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int local_c;

  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 0x18);
    piVar1 = (int *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
    piVar2 = (int *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4);
    do {
      if (piVar1 == piVar2) {
        local_c = param_2;
        FUN_41874142(param_1 + 0x18,&local_c,piVar1,piVar2,param_1);
        return;
      }
      piVar2 = piVar2 + -1;
    } while (param_2 != *piVar2);
  }
  return;
}
