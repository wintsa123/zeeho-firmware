// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_000209cc、QSqlError、QSqlError::nativeErrorCode、FUN_00020926，使用字符串 "QSqlError("，并访问全局量 DAT_0002b673，读写参数对象字段。
// 名称：operator<<
// 地址：0x23032
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSqlError const&) */

int * operator<<(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = *param_2;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  piStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  uVar1 = FUN_000209cc(param_2,"QSqlError(",0,iVar3,param_1);
  QSqlError::nativeErrorCode();
  uVar1 = FUN_00020926(uVar1,&piStack_2c);
  uVar1 = FUN_000209cc(uVar1,&DAT_0002b673);
  QSqlError::driverText();
  uVar1 = FUN_00020926(uVar1,&uStack_28);
  uVar1 = FUN_000209cc(uVar1,&DAT_0002b673);
  QSqlError::databaseText();
  puVar2 = (undefined4 *)FUN_00020926(uVar1,&uStack_24);
  QTextStream::operator<<((QTextStream *)*puVar2,')');
  FUN_00020912(puVar2);
  FUN_0001f4a6(&uStack_24);
  FUN_0001f4a6(&uStack_28);
  FUN_0001f4a6(&piStack_2c);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
