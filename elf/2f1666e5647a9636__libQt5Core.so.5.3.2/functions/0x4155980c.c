// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：putChar
// 地址：0x4155980c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::putChar(char) */

void QIODevice::putChar(char param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41559812. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 8))();
  return;
}
