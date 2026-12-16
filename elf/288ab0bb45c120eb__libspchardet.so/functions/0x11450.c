// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00011454，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011450
// 地址：0x11450
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011450(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0;
LAB_00011454:
  do {
    if (param_3 <= iVar2) {
      return 0;
    }
    iVar1 = param_3 + iVar2 >> 1;
    uVar3 = (uint)*(ushort *)(param_2 + iVar1 * 4 + 2);
    if (param_1 < (int)(uint)*(ushort *)(param_2 + iVar1 * 4)) {
      if (param_1 <= (int)uVar3) {
        param_3 = iVar1;
        goto LAB_00011454;
      }
    }
    else if (param_1 <= (int)uVar3) {
      return 1;
    }
    iVar2 = iVar1 + 1;
  } while( true );
}
