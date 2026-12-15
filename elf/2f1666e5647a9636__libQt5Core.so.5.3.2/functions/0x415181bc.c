// 功能：实现 clockType：处理相关业务逻辑；调用 QElapsedTimer::clockType、DataMemoryBarrier、FUN_41518164，操作全局量 DAT_4178ccd0，根据条件分支处理，返回处理结果。
// 名称：clockType
// 地址：0x415181bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::clockType() */

bool QElapsedTimer::clockType(void)

{
  int iVar1;

  DataMemoryBarrier(0x1f);
  iVar1 = DAT_4178ccd0;
  if (DAT_4178ccd0 < 0) {
    iVar1 = FUN_41518164();
  }
  return iVar1 != 0;
}
