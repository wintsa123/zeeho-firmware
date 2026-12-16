// 功能：实现 CsrBtCmInitInstData：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmDmSmClearRebondData、ap_get_module、default_setting_get_pagescanInterval、default_setting_get_pagescanWindow、memset，使用字符串 ":: %s smInProgress %d"，并访问全局量 LAB_001adacc，按多分支选择处理路径。
// 名称：CsrBtCmInitInstData
// 地址：0x1ad998
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmInitInstData(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  *(undefined4 *)(param_1 + 8) = 0xe;
  *(undefined1 *)(param_1 + 0x591) = 1;
  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x5b8) = 0xffff;
  *(undefined2 *)(param_1 + 0x5ba) = 0xffff;
  *(undefined2 *)(param_1 + 0x7c8) = 0xffff;
  iVar3 = param_1;
  do {
    *(undefined4 *)(iVar3 + 500) = 0xffffffff;
    iVar5 = iVar3 + 0x7c;
    *(undefined4 *)(iVar3 + 0x1f0) = 0;
    iVar3 = iVar5;
  } while (iVar5 != param_1 + 0x3e0);
  *(undefined1 *)(param_1 + 0x11f) = 0;
  *(undefined1 *)(param_1 + 0x13) = 1;
  *(undefined2 *)(param_1 + 0x66) = 1;
  *(undefined2 *)(param_1 + 0x6e) = 1;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  *(undefined4 *)(param_1 + 0x44) = 0x500;
  *(undefined4 *)(param_1 + 0x48) = 8;
  *(undefined4 *)(param_1 + 0xd0) = 0xffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffff;
  *(undefined4 *)(param_1 + 0xc) = 0x2c;
  *(undefined2 *)(param_1 + 0x68) = 800;
  *(undefined2 *)(param_1 + 0x6a) = 200;
  *(undefined2 *)(param_1 + 0x70) = 400;
  *(undefined2 *)(param_1 + 0x72) = 0x150;
  *(undefined1 *)(param_1 + 0x2c) = 0xff;
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  *(undefined2 *)(param_1 + 0x6c) = 4;
  *(undefined1 *)(param_1 + 0x11e) = 4;
  CsrBtCmDmSmClearRebondData(param_1);
  *(undefined1 *)(param_1 + 0x11e) = 4;
  *(undefined2 *)(param_1 + 200) = 0xffff;
  *(undefined2 *)(param_1 + 0xca) = 0xffff;
  *(undefined2 *)(param_1 + 0xcc) = 0xffff;
  *(undefined2 *)(param_1 + 0xce) = 0xffff;
  *(undefined4 *)(param_1 + 0x1c) = 0x9e8b33;
  iVar3 = ap_get_module();
  if (iVar3 - 0x8201U < 8) {
    uVar2 = default_setting_get_pagescanInterval();
    *(undefined2 *)(param_1 + 0xd6) = uVar2;
    uVar2 = default_setting_get_pagescanWindow();
    *(undefined2 *)(param_1 + 0xd8) = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 0xd6) = 0x800;
    *(undefined2 *)(param_1 + 0xd8) = 0x12;
  }
  *(undefined1 *)(param_1 + 0xda) = 1;
  uVar4 = ap_get_module();
  switch(uVar4) {
  case 0x8007:
  case 0x8008:
  case 0x800d:
  case 0x800e:
  case 0x800f:
    break;
  default:
    iVar3 = ap_get_module();
    if (3 < iVar3 - 0x8701U) {
      *(undefined2 *)(param_1 + 0xdc) = 0x150;
      goto LAB_001adacc;
    }
  }
  *(undefined2 *)(param_1 + 0xdc) = 0x1000;
LAB_001adacc:
  *(undefined2 *)(param_1 + 0xde) = 0x12;
  *(undefined1 *)(param_1 + 0xe0) = 1;
  memset((void *)(param_1 + 0x10c),0xff,8);
  *(undefined4 *)(param_1 + 0x124) = 1000;
  *(undefined1 *)(param_1 + 0x172) = 1;
  cmMsgQueueRemain = cmMsgQueueRemain + 1;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d","CsrBtCmInitInstData",
                        *(undefined1 *)(param_1 + 0x172));
  }
  *(undefined1 *)(param_1 + 0x1a6) = 0;
  *(undefined4 *)(param_1 + 0x5f4) = 0;
  CsrCmnListInit(param_1 + 0x5d8,0,&DAT_001ad915,&DAT_001ad8e5);
  CsrCmnListInit(param_1 + 0x5f8,0,&DAT_001ad871,&DAT_001ad841);
  CsrBtCmScCleanupVar(param_1);
  CsrCmnListInit(param_1 + 0x5a0,0,0,0);
  *(undefined1 *)(param_1 + 0x7c2) = 0xff;
  iVar3 = param_1;
  do {
    *(undefined1 *)(iVar3 + 0x63a) = 0;
    iVar5 = iVar3 + 0x30;
    *(undefined2 *)(iVar3 + 0x638) = 1;
    *(undefined1 *)(iVar3 + 0x63b) = 0;
    *(undefined4 *)(iVar3 + 0x658) = 0;
    iVar3 = iVar5;
  } while (iVar5 != param_1 + 0x180);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
