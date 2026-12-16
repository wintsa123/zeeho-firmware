// 功能：packPixmap：把资源头与像素数据经 packImage 生成的 QImage 用 QPixmap::fromImage 转成 QPixmap 并写入调用方提供的返回对象。
// 名称：packPixmap
// 地址：0x41031710
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* packPixmap(unsigned int*, unsigned char*) */

uint * packPixmap(uint *param_1,uchar *param_2)

{
  undefined4 uVar1;
  uchar *in_r2;

  uVar1 = packImage((uint *)param_2,in_r2);
  QPixmap::fromImage(param_1,uVar1,0);
  return param_1;
}
