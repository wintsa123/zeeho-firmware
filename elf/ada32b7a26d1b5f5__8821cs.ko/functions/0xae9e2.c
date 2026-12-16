// 功能：实现 mpt_SetSingleTone_8814A：设置、写入或发送数据；调用 rtw_hal_write_rfreg、rtw_hal_write_bbreg、hal_mpt_SetContinuousTx、rtw_hal_read_bbreg、issue_nulldata，操作全局量 DAT_001c9290、DAT_001c9294，按多分支选择处理路径，包含循环遍历。
// 名称：mpt_SetSingleTone_8814A
// 地址：0xae9e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void mpt_SetSingleTone_8814A(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar1 = 0;
    switch(*(uint *)(param_1 + 0x365c)) {
    case 0:
    case 1:
    case 2:
    case 3:
      uVar1 = *(uint *)(param_1 + 0x365c) & 0xff;
      uVar2 = uVar1;
      break;
    default:
      uVar2 = 0;
      break;
    case 7:
      uVar1 = 1;
      uVar2 = 2;
      break;
    case 10:
      uVar2 = 2;
      break;
    case 0xd:
      uVar1 = 1;
      uVar2 = 3;
      break;
    case 0xe:
      uVar2 = 3;
      break;
    case 0x16:
      uVar2 = 1;
    }
    do {
      rtw_hal_write_rfreg(param_1,uVar1,0x58,2,0);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 <= uVar2);
    rtw_hal_write_bbreg(param_1,0x838,2,0);
    if ((param_3 == 0) && (7 < (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU))) {
      hal_mpt_SetContinuousTx(param_1,0);
    }
    rtw_hal_write_bbreg(param_1,0xc1c,0xffffffff,DAT_001c9290);
    rtw_hal_write_bbreg(param_1,0xe1c,0xffffffff,DAT_001c9294);
    rtw_hal_write_bbreg(param_1,0x181c,0xffffffff,DAT_001c9298);
    rtw_hal_write_bbreg(param_1,0x1a1c,0xffffffff,DAT_001c929c);
    return;
  }
  DAT_001c9290 = rtw_hal_read_bbreg(param_1,0xc1c,0xffffffff);
  DAT_001c9294 = rtw_hal_read_bbreg(param_1,0xe1c,0xffffffff);
  DAT_001c9298 = rtw_hal_read_bbreg(param_1,0x181c,0xffffffff);
  DAT_001c929c = rtw_hal_read_bbreg(param_1,0x1a1c,0xffffffff);
  switch(*(uint *)(param_1 + 0x365c)) {
  case 0:
  case 1:
  case 2:
  case 3:
    uVar1 = *(uint *)(param_1 + 0x365c) & 0xff;
    uVar2 = uVar1;
    break;
  default:
    if (param_3 == 0) {
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_000aeb6a;
    }
    rtw_hal_write_bbreg(param_1,0x838,2,1);
    uVar2 = 0;
    uVar1 = 0;
    goto LAB_000aeac6;
  case 7:
    uVar1 = 1;
    uVar2 = 2;
    break;
  case 10:
    uVar1 = 0;
    uVar2 = 2;
    break;
  case 0xd:
    uVar1 = 1;
    uVar2 = 3;
    break;
  case 0xe:
    uVar1 = 0;
    uVar2 = 3;
    break;
  case 0x16:
    uVar1 = 0;
    uVar2 = 1;
  }
  if (param_3 == 0) {
LAB_000aeb6a:
    hal_mpt_SetContinuousTx(param_1,1);
    issue_nulldata(param_1,0,1,3,500);
    rtw_hal_write_bbreg(param_1,0x838,2,1);
    if (uVar2 < uVar1) goto LAB_000aeafa;
  }
  else {
    rtw_hal_write_bbreg(param_1,0x838,2,1);
  }
LAB_000aeac6:
  do {
    rtw_hal_write_rfreg(param_1,uVar1,0,0xf0000,2);
    rtw_hal_write_rfreg(param_1,uVar1,0,0x1f,0);
    rtw_hal_write_rfreg(param_1,uVar1,0x58,2,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 <= uVar2);
LAB_000aeafa:
  rtw_hal_write_bbreg(param_1,0xc1c,0xffe00000,0);
  rtw_hal_write_bbreg(param_1,0xe1c,0xffe00000,0);
  rtw_hal_write_bbreg(param_1,0x181c,0xffe00000,0);
  rtw_hal_write_bbreg(param_1,0x1a1c,0xffe00000,0);
  return;
}
