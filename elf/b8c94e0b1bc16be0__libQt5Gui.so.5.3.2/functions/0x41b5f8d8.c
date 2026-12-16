// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QBrush、FUN_41ade9a8、FUN_41ad6ecc，使用字符串 "QBrush("，并访问全局量 PTR_s_NoBrush_41beeab8，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b5f8d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QBrush const&) */

int * operator<<(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  QTextStream *this;
  int iVar2;
  int iVar3;
  int *local_20;
  int *piStack_1c;

  *(undefined1 *)(*param_2 + 0x14) = 0;
  local_20 = param_1;
  piStack_1c = param_2;
  local_20 = (int *)FUN_41ad6b32(param_2,"QBrush(");
  local_20 = (int *)*local_20;
  local_20[3] = local_20[3] + 1;
  operator<<(&piStack_1c,&local_20,*param_3 + 8);
  uVar1 = FUN_41ade9a8(&piStack_1c,0x2c);
  uVar1 = FUN_41ad6b32(uVar1,(&PTR_s_NoBrush_41beeab8)[*(int *)(*param_3 + 4)]);
  FUN_41ade9a8(uVar1,0x29);
  FUN_41ad6ecc(&piStack_1c);
  FUN_41ad6ecc(&local_20);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
