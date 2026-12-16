// 功能：实现 LYM_InterrogateController：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_is_dut_mode、CsrPmemAlloc，使用字符串 "layer start"，并访问全局量 LAB_00261e5a，按多分支选择处理路径。
// 名称：LYM_InterrogateController
// 地址：0x261e3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_InterrogateController(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  if (((byte)LYMCB[0x1a] & 7) != 3) goto LAB_00261e5a;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"layer start");
  }
  iVar2 = ap_is_dut_mode();
  if (iVar2 == 0) {
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar4 + 1) = 0x10;
    *puVar4 = 0x1003;
    send_to_hci();
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar4 + 1) = 0x10;
    *puVar4 = 0x1001;
    send_to_hci();
    iVar2 = ap_is_enable_erroneous_reporting();
    if (((iVar2 != 0) && (iVar2 = ap_get_module(), iVar2 != 0x8102)) &&
       (iVar2 = ap_get_module(), iVar2 != 0x8701)) {
      CsrSchedTimerSet(100000,&DAT_00261b65,0,0);
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar4 = 0xc33;
    *(undefined1 *)(puVar4 + 1) = 0x10;
    puVar4[2] = 0x3fd;
    uVar3 = ap_get_module();
    switch(uVar3) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
      *(undefined1 *)(puVar4 + 3) = 0x3c;
      break;
    default:
      *(undefined1 *)(puVar4 + 3) = 0x80;
    }
    puVar4[4] = 100;
    puVar4[5] = 0x10;
    send_to_hci(puVar4);
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar4 + 1) = 0x10;
    *puVar4 = 0x1005;
    send_to_hci();
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"\nxxxxxxx dut mode xxxxxxxx\n");
    }
    uVar3 = ap_get_module();
    switch(uVar3) {
    case 0x8410:
    case 0x8411:
    case 0x8412:
    case 0x8414:
    case 0x8415:
    case 0x8416:
      break;
    default:
      iVar2 = ap_get_module();
      if ((1 < iVar2 - 0x8009U) && (iVar2 = ap_get_module(), 3 < iVar2 - 0x8701U)) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"not support this module dut mode");
        }
        goto LAB_00261eba;
      }
    }
    Bcm_Send_HCI_enable_allscan();
    Bcm_Send_HCI_autoaccept_connect();
    Bcm_Send_HCI_dut_enable();
  }
LAB_00261eba:
  LYMCB._26_2_ = LYMCB._26_2_ | 4;
LAB_00261e5a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
