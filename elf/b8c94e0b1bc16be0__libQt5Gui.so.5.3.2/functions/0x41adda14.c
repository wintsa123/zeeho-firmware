// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::QImage、QPlatformCursorImage::set，读写参数对象字段，返回处理结果。
// 名称：FUN_41adda14
// 地址：0x41adda14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41adda14(QImage *param_1,uchar *param_2,uchar *param_3,int param_4,int param_5,
                     int param_6,int param_7)

{
  QImage::QImage(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  QPlatformCursorImage::set
            ((QPlatformCursorImage *)param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}
