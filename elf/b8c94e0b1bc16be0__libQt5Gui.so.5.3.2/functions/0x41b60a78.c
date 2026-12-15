// 功能：实现 name：处理相关业务逻辑；调用 QColor::name、red、green、blue、QString::sprintf，使用字符串 "#%02x%02x%02x"，根据条件分支处理，返回处理结果。
// 名称：name
// 地址：0x41b60a78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::name(QColor::NameFormat) const */

char * QColor::name(char *param_1,QColor *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  if (param_3 == 0) {
    uVar1 = red();
    uVar2 = green();
    uVar3 = blue();
    QString::sprintf(param_1,"#%02x%02x%02x",uVar1,uVar2,uVar3,param_2);
  }
  else if (param_3 == 1) {
    uVar1 = alpha(param_2);
    uVar2 = red();
    uVar3 = green();
    uVar4 = blue();
    QString::sprintf(param_1,"#%02x%02x%02x%02x",uVar1,uVar2,uVar3,uVar4);
  }
  return param_1;
}
