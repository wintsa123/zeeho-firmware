// 功能：实现 CodDecodeDeviceClass：解析输入并执行相应处理流程；调用 block，按多分支选择处理路径。
// 名称：CodDecodeDeviceClass
// 地址：0x13cbe8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013cf04) */

void CodDecodeDeviceClass(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xff) >> 2;
  switch((param_1 & 0x1fff) >> 8) {
  case 1:
    switch(uVar1) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
    }
    break;
  case 2:
    switch(uVar1) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
    }
    break;
  case 3:
    break;
  case 4:
    switch(uVar1) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    default:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
      break;
    case 8:
      break;
    case 9:
      break;
    case 10:
      break;
    case 0xb:
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      break;
    case 0x10:
      break;
    case 0x12:
    }
    break;
  case 5:
    switch(uVar1 & 0xf) {
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    default:
    }
    break;
  case 6:
    switch((param_1 & 0xff) >> 4) {
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
      break;
    case 8:
      break;
    case 9:
      break;
    case 10:
      break;
    case 0xb:
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
    }
    break;
  case 7:
    switch(uVar1) {
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
    }
    break;
  case 8:
    switch(uVar1) {
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
    }
    break;
  case 9:
    switch(uVar1) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
    }
    break;
  default:
    break;
  case 0x1f:
  }
  return;
}
