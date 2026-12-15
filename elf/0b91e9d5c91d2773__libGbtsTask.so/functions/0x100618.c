// 功能：实现 map_handle_msg_data：解析输入并执行相应处理流程；调用 handle_mce_line、__stack_chk_fail，操作全局量 LAB_00100658、LAB_001006d8，根据条件分支处理，包含循环遍历。
// 名称：map_handle_msg_data
// 地址：0x100618
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void map_handle_msg_data(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x9d5) == '\0') {
    uVar5 = 0;
    if (param_3 == 0) goto LAB_00100658;
  }
  else {
    if (param_3 == 0) goto LAB_00100658;
    if (*param_2 == '\n') {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      pcVar3 = param_2;
      do {
        uVar5 = uVar5 + 1 & 0xffff;
        if (uVar5 == param_3) goto LAB_00100658;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 != '\n');
    }
    *(undefined1 *)(param_1 + 0x9d5) = 0;
  }
  do {
    uVar4 = (uint)*(ushort *)(param_1 + 0x40a);
    if (param_2[uVar5] == '\n') {
      if (uVar4 != 0) {
        *(undefined1 *)(uVar4 + param_1 + 8) = 0;
        handle_mce_line(param_1);
        *(undefined2 *)(param_1 + 0x40a) = 0;
      }
    }
    else if (uVar4 < 0x400) {
      *(ushort *)(param_1 + 0x40a) = *(ushort *)(param_1 + 0x40a) + 1;
      *(char *)(uVar4 + param_1 + 8) = param_2[uVar5];
    }
    else {
      *(undefined1 *)(param_1 + 0x408) = 0;
      handle_mce_line(param_1);
      if (uVar5 < param_3) {
        cVar1 = param_2[uVar5];
        while (cVar1 != '\n') {
          uVar5 = uVar5 + 1 & 0xffff;
          if (param_3 <= uVar5) goto LAB_001006d8;
          cVar1 = param_2[uVar5];
        }
      }
      else {
LAB_001006d8:
        *(undefined1 *)(param_1 + 0x9d5) = 1;
      }
    }
    uVar5 = uVar5 + 1 & 0xffff;
  } while (uVar5 < param_3);
LAB_00100658:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
