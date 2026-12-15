// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek、FUN_0001ec58，使用字符串 "sfnt-table"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ecf4
// 地址：0x1ecf4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ecf4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  if (pcVar3 != (code *)0x0) {
    uVar5 = *(undefined4 *)(param_1 + 0x68);
    iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),"sfnt-table");
    if (iVar1 != 0) {
      local_34 = 0;
      local_30 = 0;
      local_2c[0] = 0;
      iVar4 = 0;
      do {
        iVar2 = (**(code **)(iVar1 + 8))(param_1,iVar4,&local_34,&local_30,local_2c);
        iVar4 = iVar4 + 1;
      } while (iVar2 == 0 && local_34 != param_2);
      if ((iVar2 == 0) && (iVar1 = FT_Stream_Seek(uVar5,local_30), iVar1 == 0)) {
        uVar5 = FUN_0001ec58(uVar5,local_2c[0]);
        return uVar5;
      }
    }
  }
  return 0;
}
