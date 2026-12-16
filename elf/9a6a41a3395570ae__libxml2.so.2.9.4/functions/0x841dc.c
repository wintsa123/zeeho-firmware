// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、snprintf、fwrite，使用字符串 "empty"，并访问全局量 DAT_000c7e88，按多分支选择处理路径。
// 名称：FUN_000841dc
// 地址：0x841dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000841dc(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined4 *puVar1;
  int param4;
  int param3;
  char local_40 [39];
  undefined1 local_19;

  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  if (param_3 != 0) {
    xmlBufferWriteChar(param_1,"(");
  }
  switch(*param_2) {
  case 0:
    xmlBufferWriteChar(param_1,"empty");
    break;
  case 1:
    xmlBufferWriteChar(param_1,"forbidden");
    break;
  case 2:
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 0x14));
    break;
  case 3:
    FUN_000841dc(param_1,*(byte **)(param_2 + 0xc),**(byte **)(param_2 + 0xc) - 3 < 2);
    puVar1 = &DAT_000c7e88;
    goto LAB_00084218;
  case 4:
    FUN_000841dc(param_1,*(byte **)(param_2 + 0xc),**(byte **)(param_2 + 0xc) - 3 < 2);
    puVar1 = &DAT_000c7e8c;
LAB_00084218:
    xmlBufferWriteChar(param_1,puVar1);
    FUN_000841dc(param_1,*(byte **)(param_2 + 0x14),**(byte **)(param_2 + 0x14) - 3 < 2);
    break;
  case 5:
    FUN_000841dc(param_1,*(byte **)(param_2 + 0xc),**(byte **)(param_2 + 0xc) - 3 < 2);
    param3 = *(int *)(param_2 + 0x14);
    param4 = *(int *)(param_2 + 0x18);
    if (param3 == 0) {
      if (param4 == 1) {
        local_40[0] = '?';
        local_40[1] = '\0';
      }
      else {
        if (param4 != -1) goto LAB_0008427a;
        local_40[0] = '*';
        local_40[1] = '\0';
      }
    }
    else if ((param3 == 1) && (param4 == -1)) {
      local_40[0] = '+';
      local_40[1] = '\0';
    }
    else {
LAB_0008427a:
      if (param3 == param4) {
        snprintf(local_40,0x27,"{%d}");
      }
      else if (param4 < 0) {
        snprintf(local_40,0x27,"{%d,inf}",param3);
      }
      else {
        snprintf(local_40,0x27,"{%d,%d}",param3,param4);
      }
    }
    local_19 = 0;
    xmlBufferWriteChar(param_1,local_40);
    break;
  default:
    fwrite("Error in tree\n",1,0xe,stderr);
  }
  if (param_3 != 0) {
    xmlBufferWriteChar(param_1,")");
  }
  return;
}
