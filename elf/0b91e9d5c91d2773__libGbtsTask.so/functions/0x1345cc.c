// 功能：实现 gap_start_search：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGapRemoveDeviceInKeyList、ap_get_module，使用字符串 "gocgap"，并访问全局量 LAB_001346a6，按多分支选择处理路径。
// 名称：gap_start_search
// 地址：0x1345cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_start_search(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = gapAppInstData;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"gocgap","%s","gap_start_search");
  }
  if (iVar7 != 0) {
    if (*(char *)(iVar7 + 0x4c) != '\x01') {
      *(undefined1 *)(iVar7 + 0x48) = 0;
      *(undefined2 *)(iVar7 + 0xa8) = 0;
      *(undefined1 *)(iVar7 + 0x4c) = 1;
      CsrBtGapRemoveDeviceInKeyList(iVar7 + 0xa4);
      uVar4 = ap_get_module();
      switch(uVar4) {
      case 0x8007:
      case 0x8008:
      case 0x800d:
      case 0x800e:
      case 0x800f:
        *(undefined4 *)(iVar7 + 0x58) = 0x800;
        puVar5 = (undefined2 *)CsrPmemAlloc(0x2c);
        *puVar5 = 3;
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar7 + 0x58);
        uVar1 = CSR_BT_GAP_APP_IFACEQUEUE;
        *(undefined4 *)(puVar5 + 6) = 20000;
        *(undefined4 *)(puVar5 + 0xe) = 0x9e8b33;
        *(undefined1 *)(puVar5 + 0x14) = 4;
        puVar5[1] = uVar1;
        *(undefined4 *)(puVar5 + 4) = 0;
        *(undefined4 *)(puVar5 + 10) = 0;
        *(undefined4 *)(puVar5 + 0xc) = 0;
        *(undefined4 *)(puVar5 + 0x10) = 0;
        *(undefined4 *)(puVar5 + 0x12) = 0;
        *(undefined1 *)(puVar5 + 8) = 0x80;
        *(undefined1 *)((int)puVar5 + 0x29) = 0x80;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar5);
        uVar4 = 1;
        break;
      default:
        *(undefined4 *)(iVar7 + 0x58) = 0x880;
        puVar5 = (undefined2 *)CsrPmemAlloc(0x2c);
        *puVar5 = 3;
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar7 + 0x58);
        puVar5[1] = CSR_BT_GAP_APP_IFACEQUEUE;
        uVar6 = default_setting_get_DiscoverTimeout();
        if (uVar6 < 5) {
          iVar7 = default_setting_get_DiscoverTimeout();
        }
        else {
          iVar7 = default_setting_get_DiscoverTimeout();
          iVar7 = iVar7 + -4;
        }
        *(int *)(puVar5 + 4) = iVar7 * 1000;
        iVar7 = default_setting_get_DiscoverTimeout();
        *(undefined1 *)(puVar5 + 8) = 0x80;
        *(undefined4 *)(puVar5 + 0xe) = 0x9e8b33;
        *(int *)(puVar5 + 6) = iVar7 * 1000;
        *(undefined1 *)((int)puVar5 + 0x29) = 0x80;
        *(undefined4 *)(puVar5 + 10) = 0;
        *(undefined4 *)(puVar5 + 0xc) = 0;
        *(undefined4 *)(puVar5 + 0x10) = 0;
        *(undefined4 *)(puVar5 + 0x12) = 0;
        *(undefined1 *)(puVar5 + 0x14) = 4;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar5);
        uVar4 = 1;
      }
      goto LAB_001346a6;
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,"gocgap","%s error already searching","gap_start_search");
    }
  }
  uVar4 = 0;
LAB_001346a6:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
