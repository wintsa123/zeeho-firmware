// 功能：实现 png_set_filter：设置、写入或发送数据；调用 png_error、FUN_00017596、png_malloc、png_warning，使用字符串 "Unknown custom filter method"，并访问全局量 LAB_0002448c，按多分支选择处理路径。
// 名称：png_set_filter
// 地址：0x24450
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_filter(int param_1,int param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;

  if (param_1 == 0) {
    return;
  }
  if (((-1 < *(int *)(param_1 + 0x3b0) << 0x1d) || (param_2 != 0x40)) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Unknown custom filter method");
  }
  switch(param_3) {
  case 1:
    uVar2 = 0x10;
    break;
  case 2:
    uVar2 = 0x20;
    break;
  case 3:
    uVar2 = 0x40;
    break;
  case 4:
    uVar2 = 0x80;
    break;
  case 5:
  case 6:
  case 7:
    FUN_00017596(param_1,"Unknown row filter for method 0");
  case 0:
    uVar2 = 8;
    break;
  default:
    *(undefined1 *)(param_1 + 0x29e) = param_3;
    goto LAB_0002448c;
  }
  *(undefined1 *)(param_1 + 0x29e) = uVar2;
LAB_0002448c:
  if (*(int *)(param_1 + 0x26c) != 0) {
    if (((int)((uint)*(byte *)(param_1 + 0x29e) << 0x1b) < 0) && (*(int *)(param_1 + 0x270) == 0)) {
      puVar1 = (undefined1 *)png_malloc(param_1,*(int *)(param_1 + 600) + 1);
      *(undefined1 **)(param_1 + 0x270) = puVar1;
      *puVar1 = 1;
    }
    if (((int)((uint)*(byte *)(param_1 + 0x29e) << 0x1a) < 0) && (*(int *)(param_1 + 0x274) == 0)) {
      if (*(int *)(param_1 + 0x268) == 0) {
        png_warning(param_1,"Can\'t add Up filter after starting");
        *(byte *)(param_1 + 0x29e) = *(byte *)(param_1 + 0x29e) & 0xdf;
      }
      else {
        puVar1 = (undefined1 *)png_malloc(param_1,*(int *)(param_1 + 600) + 1);
        *(undefined1 **)(param_1 + 0x274) = puVar1;
        *puVar1 = 2;
      }
    }
    if (((int)((uint)*(byte *)(param_1 + 0x29e) << 0x19) < 0) && (*(int *)(param_1 + 0x278) == 0)) {
      if (*(int *)(param_1 + 0x268) == 0) {
        png_warning(param_1,"Can\'t add Average filter after starting");
        *(byte *)(param_1 + 0x29e) = *(byte *)(param_1 + 0x29e) & 0xbf;
      }
      else {
        puVar1 = (undefined1 *)png_malloc(param_1,*(int *)(param_1 + 600) + 1);
        *(undefined1 **)(param_1 + 0x278) = puVar1;
        *puVar1 = 3;
      }
    }
    if (*(char *)(param_1 + 0x29e) < '\0') {
      if (*(int *)(param_1 + 0x27c) != 0) {
        return;
      }
      if (*(int *)(param_1 + 0x268) == 0) {
        png_warning(param_1,"Can\'t add Paeth filter after starting");
        *(byte *)(param_1 + 0x29e) = *(byte *)(param_1 + 0x29e) & 0x7f;
      }
      else {
        puVar1 = (undefined1 *)png_malloc(param_1,*(int *)(param_1 + 600) + 1);
        *(undefined1 **)(param_1 + 0x27c) = puVar1;
        *puVar1 = 4;
      }
    }
    if (*(char *)(param_1 + 0x29e) == '\0') {
      *(undefined1 *)(param_1 + 0x29e) = 8;
    }
  }
  return;
}
