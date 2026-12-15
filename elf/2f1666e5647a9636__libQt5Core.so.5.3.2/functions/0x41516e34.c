// 功能：实现 transitions：处理相关业务逻辑；调用 QTimeZonePrivate::transitions、SBORROW4、FUN_415176d4、FUN_41517542、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：transitions
// 地址：0x41516e34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::transitions(long long, long long) const */

undefined4 * QTimeZonePrivate::transitions(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint in_stack_00000000;
  int in_stack_00000004;
  undefined1 auStack_60 [8];
  uint local_58;
  int iStack_54;
  undefined1 auStack_40 [32];

  piVar2 = (int *)((ulonglong)param_1 >> 0x20);
  puVar1 = (undefined4 *)param_1;
  iVar3 = (int)((ulonglong)param_2 >> 0x20);
  *puVar1 = QArrayData::shared_null;
  bVar4 = in_stack_00000000 < (uint)param_2;
  if ((int)((in_stack_00000004 - iVar3) - (uint)bVar4) < 0 ==
      (SBORROW4(in_stack_00000004,iVar3) != SBORROW4(in_stack_00000004 - iVar3,(uint)bVar4))) {
    (**(code **)(*piVar2 + 0x40))
              (auStack_60,piVar2,(int)(param_2 + -1),(int)((ulonglong)(param_2 + -1) >> 0x20));
    while ((iStack_54 != -0x80000000 || local_58 != 0 &&
           ((int)((in_stack_00000004 - iStack_54) - (uint)(in_stack_00000000 < local_58)) < 0 ==
            (SBORROW4(in_stack_00000004,iStack_54) !=
            SBORROW4(in_stack_00000004 - iStack_54,(uint)(in_stack_00000000 < local_58)))))) {
      FUN_415176d4(puVar1,auStack_60);
      (**(code **)(*piVar2 + 0x40))(auStack_40,piVar2,local_58,iStack_54);
      FUN_41517542(auStack_60,auStack_40);
      FUN_414d7bdc(auStack_40);
    }
    FUN_414d7bdc(auStack_60);
  }
  return puVar1;
}
