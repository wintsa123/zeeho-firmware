// 功能：实现 jpeg_default_colorspace：处理相关业务逻辑；调用 jpeg_set_colorspace，按多分支选择处理路径。
// 名称：jpeg_default_colorspace
// 地址：0x20680
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_default_colorspace(undefined4 *param_1)

{
  undefined4 uVar1;

  switch(param_1[10]) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
    break;
  default:
    param_1 = (undefined4 *)*param_1;
    param_1[5] = 9;
                    /* WARNING: Could not recover jumptable at 0x000206c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)();
    return;
  }
  jpeg_set_colorspace(param_1,uVar1);
  return;
}
