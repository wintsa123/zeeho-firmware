// 功能：实现 av2HandleAvAppPrim：解析输入并执行相应处理流程；调用 block、__stack_chk_fail、startActivate、startConnecting、startStream，使用字符串 "Disconnecting AV - please wait... "，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：av2HandleAvAppPrim
// 地址：0x11ae40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011ae02) */
/* WARNING: Removing unreachable block (ram,0x0011add2) */
/* WARNING: Removing unreachable block (ram,0x0011aec8) */
/* WARNING: Removing unreachable block (ram,0x0011ae32) */

void av2HandleAvAppPrim(undefined2 *param_1,undefined2 *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  switch(*param_2) {
  case 2:
    sVar2 = param_2[2];
    *param_1 = param_2[1];
    if (sVar2 == 0) {
      *(undefined1 *)((int)param_1 + 0x21) = 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x21) = 0;
    }
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    startActivate();
    return;
  case 3:
    bVar1 = *(byte *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + (bVar1 + 0x22) * 4) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)((int)(param_1 + (bVar1 + 0x22) * 4) + 4) = uVar6;
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    startConnecting(param_1);
    return;
  case 4:
    break;
  case 5:
    startStream();
    return;
  case 6:
    suspendStream();
    return;
  default:
    return;
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"Disconnecting AV - please wait...\n");
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(4);
  *puVar5 = 4;
  *(undefined1 *)(puVar5 + 1) =
       *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 8) * 0x18 + 0x12);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
  return;
}
