// 功能：实现 patternForStyle：处理相关业务逻辑；调用 QDashStroker::patternForStyle、FUN_41b9965e，操作全局量 LAB_41ba1d48、LAB_41ba1d26，按多分支选择处理路径，返回处理结果。
// 名称：patternForStyle
// 地址：0x41ba1cee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDashStroker::patternForStyle(Qt::PenStyle) */

QDashStroker * __thiscall QDashStroker::patternForStyle(QDashStroker *this,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x40000000;
  local_18 = 0x3f800000;
  local_14 = 0x40800000;
  *(undefined4 **)this = &QArrayData::shared_null;
  switch(param_2) {
  case 2:
    puVar1 = &local_14;
    break;
  case 3:
    puVar1 = &local_18;
    break;
  case 4:
    FUN_41b9965e(this,&local_14,0x3404,&QArrayData::shared_null,this);
    FUN_41b9965e(this,&local_1c);
    goto LAB_41ba1d48;
  case 5:
    FUN_41b9965e(this,&local_14,0x3404,&QArrayData::shared_null,this);
    FUN_41b9965e(this,&local_1c);
    FUN_41b9965e(this,&local_18);
    FUN_41b9965e(this,&local_1c);
LAB_41ba1d48:
    FUN_41b9965e(this,&local_18);
    goto LAB_41ba1d26;
  default:
    goto switchD_41ba1d14_default;
  }
  FUN_41b9965e(this,puVar1,0x3404,&QArrayData::shared_null,this);
LAB_41ba1d26:
  FUN_41b9965e(this,&local_1c);
switchD_41ba1d14_default:
  return this;
}
