// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000139e2，按多分支选择处理路径，读写参数对象字段，使用常量 0x200a、0x810204、0x2001。
// 名称：FUN_00013928
// 地址：0x13928
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00013928(int *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;

  cVar1 = (char)param_3;
  switch(param_2) {
  case 0:
    if (0x7f < param_3) {
      return 0x200a;
    }
    if (param_1 != (int *)0x0) {
      *(undefined1 *)((int)param_1 + 0x2a) = 1;
      *param_1 = param_3 * 0x810204;
      return param_2;
    }
    break;
  case 1:
    if (0x7f < param_3) {
      return 0x200a;
    }
    if (param_1 != (int *)0x0) {
      *(undefined1 *)((int)param_1 + 0x2a) = 1;
      param_1[1] = param_3 * 0x810204;
      return 0;
    }
    break;
  case 2:
    if (0xfe < param_3 + 0x7f) {
      return 0x200a;
    }
    if (param_1 != (int *)0x0) {
      if ((int)param_3 < 0) {
        *(undefined1 *)((int)param_1 + 0x1d) = 0;
        *(undefined1 *)(param_1 + 5) = 0xff;
        return 0;
      }
      *(undefined1 *)((int)param_1 + 0x1d) = 1;
      if ((char)param_1[5] != cVar1) {
        *(char *)(param_1 + 5) = cVar1;
        *(char *)(param_1 + 0xe) = cVar1;
      }
LAB_000139e2:
      *(undefined1 *)((int)param_1 + 0x2a) = 1;
      return 0;
    }
    break;
  case 3:
    if (1 < param_3) {
      return 0x200a;
    }
    if (param_1 != (int *)0x0) {
      *(char *)(param_1 + 7) = cVar1;
      return 0;
    }
    break;
  case 4:
    if (param_1 != (int *)0x0) {
      param_1[6] = param_3 & ~((int)param_3 >> 0x1f);
      return 0;
    }
    break;
  case 5:
    if (1 < param_3) {
      return 0x200a;
    }
    if (param_1 != (int *)0x0) {
      *(char *)((int)param_1 + 0x1d) = cVar1;
      return 0;
    }
    break;
  case 6:
    if (1 < param_3) {
      return 0x200a;
    }
    if (param_1 != (int *)0x0) {
      *(char *)(param_1 + 2) = cVar1;
      goto LAB_000139e2;
    }
    break;
  case 7:
    if (3 < param_3 + 1) {
      return 0x200a;
    }
    if (param_1 != (int *)0x0) {
      param_1[8] = param_3;
      *(undefined1 *)((int)param_1 + 0x2a) = 1;
      return 0;
    }
    break;
  case 8:
    if (0x7f < param_3) {
      return 0x200a;
    }
    if (param_1 != (int *)0x0) {
      *(char *)(param_1 + 9) = cVar1;
      *(undefined1 *)((int)param_1 + 0x2a) = 1;
      return 0;
    }
    break;
  case 9:
    if (param_1 != (int *)0x0) {
      param_1[0xb] = param_3;
      *(undefined1 *)((int)param_1 + 0x2a) = 1;
      return 0;
    }
    break;
  case 10:
    if (param_1 != (int *)0x0) {
      *(char *)(param_1 + 0x1b) = cVar1;
      return 0;
    }
    break;
  default:
    return 0x200a;
  }
  return 0x2001;
}
