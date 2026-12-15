// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QVectorPath::controlPointRect、FUN_41ad6b32、QVectorPath、FUN_41ad6b0a，使用字符串 "QVectorPath(size:"，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41b7c87c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug&, QVectorPath const&) */

QDebug * operator<<(QDebug *param_1,QVectorPath *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_28;
  QTextStream *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  QVectorPath::controlPointRect(param_2);
  local_20 = extraout_s0;
  local_1c = extraout_s1;
  local_18 = extraout_s2;
  local_14 = extraout_s3;
  puVar1 = (undefined4 *)FUN_41ad6b32(param_1,"QVectorPath(size:");
  QTextStream::operator<<((QTextStream *)*puVar1,*(int *)(param_2 + 8));
  uVar2 = FUN_41ad6b0a(puVar1);
  puVar1 = (undefined4 *)FUN_41ad6b32(uVar2," hints:");
  hex((QTextStream *)*puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,*(uint *)(param_2 + 0xc));
  piVar3 = (int *)FUN_41ad6b0a(puVar1);
  local_28 = *piVar3;
  *(int *)(local_28 + 0xc) = *(int *)(local_28 + 0xc) + 1;
  operator<<(&local_24,&local_28,&local_20);
  QTextStream::operator<<(local_24,')');
  FUN_41ad6b0a(&local_24);
  FUN_41ad6ecc(&local_24);
  FUN_41ad6ecc(&local_28);
  return param_1;
}
