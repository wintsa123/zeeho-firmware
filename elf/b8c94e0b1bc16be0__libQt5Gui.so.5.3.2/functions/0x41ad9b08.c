// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、TouchPoint、FUN_41ad6b1e、FUN_41ad6b0a，使用字符串 "TouchPoint("，并访问全局量 DAT_41bc34fb，读写参数对象字段。
// 名称：operator<<
// 地址：0x41ad9b08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QWindowSystemInterface::TouchPoint const&) */

int * operator<<(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  QTextStream *this;
  int iVar4;
  int iVar5;
  int *local_30;
  int *piStack_2c;
  undefined4 *local_28;
  undefined4 uStack_24;

  *(undefined1 *)(*param_2 + 0x14) = 0;
  local_30 = param_1;
  piStack_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  uVar1 = FUN_41ad6b32(param_2,"TouchPoint(");
  uVar1 = FUN_41ad6b1e(uVar1,*param_3);
  local_30 = (int *)FUN_41ad6b32(uVar1,&DAT_41bc34fb);
  local_30 = (int *)*local_30;
  local_30[3] = local_30[3] + 1;
  operator<<(&piStack_2c,&local_30,param_3 + 1);
  puVar2 = (undefined4 *)FUN_41ad6b32(&piStack_2c," press ");
  QTextStream::operator<<((QTextStream *)*puVar2,(float)param_3[7]);
  uVar1 = FUN_41ad6b0a(puVar2);
  piVar3 = (int *)FUN_41ad6b32(uVar1," vel ");
  local_28 = (undefined4 *)*piVar3;
  local_28[3] = local_28[3] + 1;
  operator<<(&uStack_24,&local_28,param_3 + 9);
  uVar1 = FUN_41ad6b32(&uStack_24," state ");
  FUN_41ad6b1e(uVar1,param_3[8]);
  FUN_41ad6ecc(&uStack_24);
  FUN_41ad6ecc(&local_28);
  FUN_41ad6ecc(&piStack_2c);
  FUN_41ad6ecc(&local_30);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar5 = *param_2;
  iVar4 = *(int *)(iVar5 + 0xc);
  *param_1 = iVar5;
  *(int *)(iVar5 + 0xc) = iVar4 + 1;
  return param_1;
}
