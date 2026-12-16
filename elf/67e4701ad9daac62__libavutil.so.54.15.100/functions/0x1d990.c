// 功能：实现 av_display_rotation_set：设置、写入或发送数据；调用 sincos，读写参数对象字段。
// 名称：av_display_rotation_set
// 地址：0x1d990
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_display_rotation_set(undefined4 *param_1)

{
  undefined4 uVar1;
  double in_d0;
  double local_18;
  double local_10;

  sincos((in_d0 * 3.141592653589793) / 180.0,&local_10,&local_18);
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[5] = 0;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0x40000000;
  param_1[1] = (int)(longlong)-(local_10 * 65536.0);
  uVar1 = (undefined4)(longlong)(local_18 * 65536.0);
  param_1[3] = (int)(longlong)(local_10 * 65536.0);
  *param_1 = uVar1;
  param_1[4] = uVar1;
  return;
}
