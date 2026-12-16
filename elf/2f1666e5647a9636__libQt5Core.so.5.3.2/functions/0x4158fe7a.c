// 功能：实现 contains：处理相关业务逻辑；调用 QJsonObject::contains、FUN_4158ef62，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：contains
// 地址：0x4158fe7a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::contains(QString const&) const */

uint QJsonObject::contains(QString *param_1)

{
  uint in_r1;
  undefined4 in_r3;
  undefined4 uStack_c;

  uStack_c = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uStack_c = in_r1;
    FUN_4158ef62(*(int *)(param_1 + 4),in_r1,(int)&uStack_c + 3,in_r3,param_1);
    uStack_c = uStack_c >> 0x18;
  }
  return uStack_c;
}
