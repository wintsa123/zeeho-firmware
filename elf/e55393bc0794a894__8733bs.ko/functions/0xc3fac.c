// 功能：实现 pinmux_get_func_8733b：查询、读取或获取所需数据；调用 FUN_000c3e08、pinmux_parser_87xx，使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段。
// 名称：pinmux_get_func_8733b
// 地址：0xc3fac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int pinmux_get_func_8733b(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c [2];

  local_28 = 0;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","pinmux_get_func_8733b");
  iVar1 = FUN_000c3e08(param_1,param_2,&local_28,local_1c,&local_24);
  if ((iVar1 == 0) &&
     (iVar1 = pinmux_parser_87xx(param_1,local_28,local_1c[0],local_24,&local_20), iVar1 == 0)) {
    switch(param_2) {
    case 0:
      *param_3 = local_20 == 7;
      break;
    case 1:
      *param_3 = local_20 == 8;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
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
    case 0x10:
    case 0x11:
      *param_3 = local_20 == 0x1b;
      break;
    case 0x12:
    case 0x13:
      *param_3 = local_20 == 0xf;
      break;
    default:
      *param_3 = 0;
      return 99;
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","pinmux_get_func_8733b");
  }
  return iVar1;
}
