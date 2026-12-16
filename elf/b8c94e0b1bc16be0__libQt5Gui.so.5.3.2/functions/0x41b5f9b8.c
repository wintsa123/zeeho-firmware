// 功能：QLineF：设置 Length。
// 名称：setLength
// 地址：0x41b5f9b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineF::setLength(float) */

void __thiscall QLineF::setLength(QLineF *this,float param_1)

{
  int iVar1;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;

  iVar1 = FUN_41b5f960(*(undefined4 *)this,*(undefined4 *)(this + 8));
  if ((iVar1 == 0) ||
     (iVar1 = FUN_41b5f960(*(undefined4 *)(this + 4),*(undefined4 *)(this + 0xc)), iVar1 == 0)) {
    QLineF::unitVector();
    *(float *)(this + 0xc) = *(float *)(this + 4) + (extraout_s3 - extraout_s1) * param_1;
    *(float *)(this + 8) = *(float *)this + (extraout_s2 - extraout_s0) * param_1;
  }
  return;
}
