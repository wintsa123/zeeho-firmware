// 功能：实现 rotate：处理相关业务逻辑；调用 QMatrix4x4::rotate，操作全局量 LAB_41ac6efc，读写参数对象字段，返回处理结果。
// 名称：rotate
// 地址：0x41bb7158
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::rotate(float, QVector3D const&) */

void __thiscall QMatrix4x4::rotate(QMatrix4x4 *this,float param_1,QVector3D *param_2)

{
  (*(code *)&LAB_41ac6efc)
            (param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
             *(undefined4 *)(param_2 + 8),this);
  return;
}
