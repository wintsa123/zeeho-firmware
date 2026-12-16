// 功能：实现 FT_Sfnt_Table_Info：处理相关业务逻辑；使用字符串 "sfnt-table"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Sfnt_Table_Info
// 地址：0x194e8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Sfnt_Table_Info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_1c [4];

  if (param_1 == 0) {
    return 0x23;
  }
  if (*(int *)(param_1 + 8) << 0x1c < 0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if ((pcVar3 == (code *)0x0) ||
       (iVar2 = (*pcVar3)(*(int **)(param_1 + 0x60),"sfnt-table"), iVar2 == 0)) {
      return 7;
    }
    uVar1 = (**(code **)(iVar2 + 8))(param_1,param_2,param_3,auStack_1c,param_4);
  }
  else {
    uVar1 = 0x23;
  }
  return uVar1;
}
