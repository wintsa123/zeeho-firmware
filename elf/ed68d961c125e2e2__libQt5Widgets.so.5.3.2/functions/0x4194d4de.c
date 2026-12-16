// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194faea，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194d4de
// 地址：0x4194d4de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194d4de(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if ((param_2 < 0) || (iVar2 = *(int *)(param_1 + 0x10), *(int *)(iVar2 + 4) <= param_2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + param_2 * 4 + *(int *)(iVar2 + 0xc));
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffff7f;
      puVar1 = (undefined4 *)FUN_4194faea(param_1 + 0x10);
      *puVar1 = 0;
    }
  }
  return iVar2;
}
