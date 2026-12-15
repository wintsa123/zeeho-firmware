// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_4195f71a
// 地址：0x4195f71a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QRectF * FUN_4195f71a(QRectF *param_1,QRectF *param_2)

{
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;

  QRectF::operator&(param_1,param_2);
  *(undefined4 *)param_1 = extraout_s0;
  *(undefined4 *)(param_1 + 4) = extraout_s1;
  *(undefined4 *)(param_1 + 8) = extraout_s2;
  *(undefined4 *)(param_1 + 0xc) = extraout_s3;
  return param_1;
}
