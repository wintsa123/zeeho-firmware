// 功能：实现 sectionText：处理相关业务逻辑；调用 QDateTimeEdit::sectionText、FUN_418d0d2c、FUN_4186e0ca、FUN_418cf73c、QDateTimeParser::sectionText，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sectionText
// 地址：0x418d1508
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::sectionText(QDateTimeEdit::Section) const */

undefined4 * QDateTimeEdit::sectionText(undefined4 *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iStack_1c;
  uint uStack_18;

  if (param_3 != 0) {
    piVar1 = *(int **)(param_2 + 4);
    if ((param_3 & piVar1[0x8d]) != 0) {
      iStack_1c = param_2;
      uStack_18 = param_3;
      (**(code **)(*piVar1 + 0x40))
                (&iStack_1c,piVar1,piVar1[0x8d],*(code **)(*piVar1 + 0x40),param_1);
      FUN_418d0d2c(piVar1,piVar1 + 0x44,&iStack_1c);
      FUN_4186e0ca(&iStack_1c);
      FUN_418cf73c(piVar1,param_3,0);
      QDateTimeParser::sectionText((int)param_1);
      return param_1;
    }
  }
  *param_1 = &QArrayData::shared_null;
  return param_1;
}
