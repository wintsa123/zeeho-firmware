// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QSurfaceFormat、FUN_41ad6b1e、FUN_41ade9a8，使用字符串 "QSurfaceFormat("，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41ade860
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSurfaceFormat const&) */

int * operator<<(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  QTextStream *this;
  int iVar2;
  int iVar3;
  int *local_20;
  int *piStack_1c;

  iVar3 = *param_3;
  *(undefined1 *)(*param_2 + 0x14) = 0;
  local_20 = param_1;
  piStack_1c = param_2;
  uVar1 = FUN_41ad6b32(param_2,"QSurfaceFormat(");
  uVar1 = FUN_41ad6b32(uVar1,"version ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x30));
  uVar1 = FUN_41ade9a8(uVar1,0x2e);
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x34));
  local_20 = (int *)FUN_41ad6b32(uVar1,", options ");
  local_20 = (int *)*local_20;
  local_20[3] = local_20[3] + 1;
  FUN_41ade9d8(&piStack_1c,&local_20,iVar3 + 4);
  uVar1 = FUN_41ad6b32(&piStack_1c,", depthBufferSize ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x18));
  uVar1 = FUN_41ad6b32(uVar1,", redBufferSize ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 8));
  uVar1 = FUN_41ad6b32(uVar1,", greenBufferSize ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0xc));
  uVar1 = FUN_41ad6b32(uVar1,", blueBufferSize ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x10));
  uVar1 = FUN_41ad6b32(uVar1,", alphaBufferSize ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x14));
  uVar1 = FUN_41ad6b32(uVar1,", stencilBufferSize ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x1c));
  uVar1 = FUN_41ad6b32(uVar1,", samples ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x24));
  uVar1 = FUN_41ad6b32(uVar1,", swapBehavior ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x20));
  uVar1 = FUN_41ad6b32(uVar1,", swapInterval ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x38));
  uVar1 = FUN_41ad6b32(uVar1,", profile  ");
  uVar1 = FUN_41ad6b1e(uVar1,*(undefined4 *)(iVar3 + 0x2c));
  FUN_41ade9a8(uVar1,0x29);
  FUN_41ad6ecc(&piStack_1c);
  FUN_41ad6ecc(&local_20);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar2 = *param_2;
  iVar3 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar3 + 1;
  return param_1;
}
