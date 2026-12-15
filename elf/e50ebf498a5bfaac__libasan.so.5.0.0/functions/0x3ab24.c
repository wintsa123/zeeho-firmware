// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8f74、FUN_000e6d48、FUN_000e6ef0、FUN_000e6f10、d，使用字符串 "%s-param-overlap"，并访问全局量 DAT_00115a58，按多分支选择处理路径。
// 名称：FUN_0003ab24
// 地址：0x3ab24
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003ab24(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined1 auStack_7c [104];

  iVar1 = FUN_000e8f74();
  FUN_000e6d48(auStack_7c,100,"%s-param-overlap",param_1[0x155]);
  if (iVar1 == 0) {
    puVar2 = &DAT_00115a58;
  }
  else {
    puVar2 = &DAT_001005c8;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  switch(param_1[0x105]) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    switch(param_1[0x12d]) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
      FUN_000e6f10("ERROR: AddressSanitizer: %s: memory ranges [%p,%p) and [%p, %p) overlap\n",
                   auStack_7c,param_1[0x106],param_1[0x103] + param_1[0x106],param_1[0x12e],
                   param_1[0x104] + param_1[0x12e]);
      if (iVar1 == 0) {
        puVar2 = &DAT_00115a58;
      }
      else {
        puVar2 = &DAT_00100060;
      }
      FUN_000e6ef0(&DAT_000fff88,puVar2);
      if ((*param_1 != 0) && (DAT_0015ae8d != '\0')) {
        FUN_000e6ef0("SCARINESS: %d (%s)\n",*param_1,param_1 + 1);
      }
      break;
    default:
      goto switchD_0003ab60_default;
    }
    break;
  default:
switchD_0003ab60_default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a18();
  }
  FUN_000e8534(param_1[0x102]);
  switch(param_1[0x105]) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",param_1[0x106]);
    break;
  case 1:
    FUN_00038ca8(param_1 + 0x106);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x106);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x106);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x106,0);
    break;
  default:
    goto switchD_0003abce_default;
  }
  switch(param_1[0x12d]) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",param_1[0x12e]);
    break;
  case 1:
    FUN_00038ca8(param_1 + 0x12e);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x12e);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x12e);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x12e,0);
    break;
  default:
switchD_0003abce_default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a40();
  }
  FUN_000e8fc0(auStack_7c,param_1[0x102],0);
  return;
}
