// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4154a4ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4154a4a8
// 地址：0x4154a4a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154a4a8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  do {
    if (iVar1 == param_2) {
      *(undefined1 *)(param_3 + iVar1) = 0;
      return;
    }
    uVar2 = (uint)*(ushort *)(param_1 + iVar1 * 2);
    if (uVar2 < 0xa1) {
LAB_4154a4ba:
      *(char *)(param_3 + iVar1) = (char)uVar2;
    }
    else {
      if (uVar2 - 0xe01 < 0x5b) {
        uVar2 = uVar2 - 0x60;
        goto LAB_4154a4ba;
      }
      *(undefined1 *)(param_3 + iVar1) = 0xff;
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
