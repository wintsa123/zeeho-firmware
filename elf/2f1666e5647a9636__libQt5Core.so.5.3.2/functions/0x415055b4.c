// 功能：实现 normalized：处理相关业务逻辑；调用 QRect::normalized，根据条件分支处理，返回处理结果。
// 名称：normalized
// 地址：0x415055b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRect::normalized() const */

void QRect::normalized(void)

{
  int *in_r0;
  int *in_r1;
  int iVar1;
  int iVar2;

  *in_r0 = 0;
  in_r0[1] = 0;
  in_r0[2] = -1;
  in_r0[3] = -1;
  iVar2 = in_r1[2];
  iVar1 = *in_r1;
  if (iVar2 < iVar1 + -1) {
    *in_r0 = iVar2;
    in_r0[2] = iVar1;
  }
  else {
    *in_r0 = iVar1;
    in_r0[2] = iVar2;
  }
  iVar1 = in_r1[1];
  iVar2 = in_r1[3];
  if (iVar2 < iVar1 + -1) {
    in_r0[3] = iVar1;
    in_r0[1] = iVar2;
  }
  else {
    in_r0[1] = iVar1;
    in_r0[3] = iVar2;
  }
  return;
}
