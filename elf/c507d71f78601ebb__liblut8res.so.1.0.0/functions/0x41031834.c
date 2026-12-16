// 功能：packNoPLTEPixmap：调用 packNoPLTEImage 生成无调色板 QImage，再经 QPixmap::fromImage 转换为 QPixmap 返回给调用方。
// 名称：packNoPLTEPixmap
// 地址：0x41031834
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* packNoPLTEPixmap(unsigned int*, unsigned char*) */

uint * packNoPLTEPixmap(uint *param_1,uchar *param_2)

{
  undefined4 uVar1;
  uchar *in_r2;

  uVar1 = packNoPLTEImage((uint *)param_2,in_r2);
  QPixmap::fromImage(param_1,uVar1,0);
  return param_1;
}
