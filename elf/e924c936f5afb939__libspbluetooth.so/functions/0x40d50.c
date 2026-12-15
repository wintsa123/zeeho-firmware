// 功能：BnBlueToothCallbackImpl：处理 Transact 事件。
// 名称：onTransact
// 地址：0x40d50
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* spbt::BnBlueToothCallbackImpl::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
spbt::BnBlueToothCallbackImpl::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *******pppppppiVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *******pppppppiVar8;
  undefined4 uVar9;
  uint uVar10;
  int *******pppppppiVar11;
  char *pcVar12;
  int ******ppppppiVar13;
  code *pcVar14;
  int ******ppppppiVar15;
  int ******local_6c;
  int local_68;
  undefined2 local_64;
  int *******local_60;
  int *******local_5c;
  int ******local_58;
  int local_54;
  int iStack_50;

  if ((Parcel *)0x8 < param_2 + -2) {
    __android_log_print(6,&DAT_000463fa,"[%s:%d] Unknown code: 0x%x .So return.\n","onTransact",0x15
                        ,param_2);
    uVar1 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar1;
  }
  iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
  iVar3 = SPBlueToothImpl::pstBTPhoneHistoryRecord;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  local_68 = 0;
  local_64 = 0;
  switch(param_2) {
  case (Parcel *)0x3:
    uVar1 = android::Parcel::readInt32();
    iVar3 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar3 == 0) {
      iVar3 = android::Parcel::readInt32();
      iVar2 = android::Parcel::readInt32();
      __android_log_print(4,&DAT_000463fa,"[%s:%d] eProfile:0x%x, eState:0x%x\n","onTransact",0x99,
                          iVar3,iVar2);
      if (((iVar3 == 1) && (iVar2 == 0)) && (SPBlueToothImpl::pstBTPhoneHistoryRecord != 0)) {
        SPBlueToothImpl::pstBTPhoneHistoryRecord = 0;
      }
      pcVar14 = *(code **)(*(int *)param_1 + 0x14);
LAB_00041004:
      (*pcVar14)(param_1,uVar1,&local_68,iVar3,iVar2);
      return 0;
    }
    uVar1 = 0x95;
    goto LAB_00040e0a;
  case (Parcel *)0x4:
    uVar1 = android::Parcel::readInt32();
    iVar3 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar3 == 0) {
      iVar3 = android::Parcel::readInt32();
      iVar2 = android::Parcel::readInt32();
      __android_log_print(4,&DAT_000463fa,"[%s:%d] eEvent:0x%x, sdValue:0x%x\n","onTransact",0xbb,
                          iVar3,iVar2);
      pcVar14 = *(code **)(*(int *)param_1 + 0x18);
      goto LAB_00041004;
    }
    uVar1 = 0xb6;
    goto LAB_00040e0a;
  case (Parcel *)0x5:
    local_6c = (int ******)0x0;
    uVar1 = android::Parcel::readInt32();
    iVar2 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar2 != 0) {
      uVar1 = 0xdb;
      goto LAB_00040e0a;
    }
    uVar5 = android::Parcel::readInt32();
    uVar10 = uVar5;
    __android_log_print(4,&DAT_000463fa,"[%s:%d] eEvent=0x%x\n","onTransact",0xde,uVar5);
    switch(uVar5) {
    case 0:
    case 1:
    case 2:
      pppppppiVar8 = (int *******)android::Parcel::readInt32();
      pppppppiVar11 = (int *******)&local_60;
      local_5c = (int *******)0x0;
      local_60 = pppppppiVar8;
      if (pppppppiVar8 != (int *******)0x0) {
        if (pppppppiVar8 < (int *******)0x6d3a07) {
          pppppppiVar8 = operator_new__((int)pppppppiVar8 * 300);
          local_5c = pppppppiVar8;
LAB_00041120:
          android::Parcel::read(param_3,(uint)pppppppiVar8);
          goto LAB_00041126;
        }
        __cxa_throw_bad_array_new_length();
      }
      __android_log_print(6,&DAT_000463fa,"[%s:%d] curNumOfRecord == 0\n","onTransact",0x13b,uVar10)
      ;
      break;
    case 4:
    case 5:
    case 6:
      pppppppiVar11 = &local_58;
      local_58 = (int ******)android::Parcel::readInt32();
      if (local_58 == (int ******)0x0) {
        __android_log_print(6,&DAT_000463fa,"[%s:%d]eEvent: 0x%x, ERROR PARAM\n","onTransact",0x157,
                            uVar5);
        pppppppiVar8 = (int *******)0x0;
      }
      else {
        local_54 = android::Parcel::readInt32();
        iStack_50 = iVar3;
        if ((iVar3 != 0) && (local_54 != 0)) {
          pppppppiVar8 = (int *******)((int)local_58 * 0x144 + iVar3 + -0x144);
          goto LAB_00041120;
        }
        __android_log_print(6,&DAT_000463fa,"[%s:%d]ERROR:pstHistoryRecord in NULL\n","onTransact",
                            0x166,uVar10);
LAB_00041126:
        pppppppiVar8 = (int *******)0x0;
      }
      break;
    case 8:
      pppppppiVar8 = operator_new__(0x80);
      android::Parcel::read(param_3,(uint)pppppppiVar8);
      pppppppiVar11 = pppppppiVar8;
      break;
    case 10:
      local_6c = (int ******)android::Parcel::readInt32();
      pppppppiVar8 = (int *******)0x0;
      __android_log_print(4,&DAT_000463fa,"[%s:%d] EVNET_PB_PHONEBOOK_SIZE phonebookSize:%d\n",
                          "onTransact",0x174,local_6c);
      pppppppiVar11 = &local_6c;
      break;
    default:
      __android_log_print(6,&DAT_000463fa,"[%s:%d] Unknown event type: 0x%x\n","onTransact",0x179,
                          uVar5);
    case 3:
    case 7:
    case 9:
      pppppppiVar8 = (int *******)0x0;
      pppppppiVar11 = (int *******)0x0;
    }
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,uVar1,&local_68,uVar5,pppppppiVar11);
    if ((int)uVar5 < 7) {
      if (4 < (int)uVar5) {
        SPBlueToothImpl::pstBTPhoneHistoryRecord = 0;
        return 0;
      }
      if (2 < uVar5) {
        return 0;
      }
      pppppppiVar11 = local_5c;
      if (local_5c == (int *******)0x0) {
        return 0;
      }
      goto LAB_00041172;
    }
    if (uVar5 != 8) {
      return 0;
    }
    goto switchD_0004181a_default;
  case (Parcel *)0x6:
    uVar1 = android::Parcel::readInt32();
    iVar3 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar3 != 0) {
      uVar1 = 0x1c0;
      goto LAB_00040e0a;
    }
    uVar9 = android::Parcel::readInt32();
    switch(uVar9) {
    case 6:
switchD_00041298_caseD_6:
      pppppppiVar11 = (int *******)0x0;
      pppppppiVar8 = (int *******)0x0;
      break;
    case 7:
      __android_log_print(6,&DAT_000463fa,"[%s:%d] EVENT_AUDIO_PLAYER_INFO_IND\n","onTransact",0x1ca
                         );
      uVar10 = android::Parcel::readInt32();
      if ((int)uVar10 < 1) goto switchD_00041298_caseD_6;
      pppppppiVar8 = operator_new__(uVar10);
      android::Parcel::read(param_3,(uint)pppppppiVar8);
      if (*pppppppiVar8 == (int ******)0x0) {
        uVar10 = android::Parcel::readInt32();
        if (0 < (int)uVar10) {
          ppppppiVar15 = operator_new__(uVar10);
          android::Parcel::read(param_3,(uint)ppppppiVar15);
          pppppppiVar8[2] = ppppppiVar15;
        }
        pppppppiVar11 = (int *******)0x0;
      }
      else {
        pppppppiVar11 = (int *******)0x0;
        pppppppiVar8[2] = (int ******)0x0;
      }
      break;
    case 8:
      uVar10 = android::Parcel::readInt32();
      if ((int)uVar10 < 1) {
        pppppppiVar8 = (int *******)0x0;
      }
      else {
        pppppppiVar8 = operator_new__(uVar10);
        android::Parcel::read(param_3,(uint)pppppppiVar8);
        if (*pppppppiVar8 == (int ******)0x0) {
          uVar10 = android::Parcel::readInt32();
          if (0 < (int)uVar10) {
            ppppppiVar15 = operator_new__(uVar10);
            android::Parcel::read(param_3,(uint)ppppppiVar15);
            pppppppiVar8[2] = ppppppiVar15;
          }
        }
        else {
          pppppppiVar8[2] = (int ******)0x0;
        }
      }
      uVar6 = 0x20f;
      pcVar12 = "[%s:%d] EVENT_AUDIO_FOLDER_INFO_IND\n";
      goto LAB_000413be;
    case 9:
      uVar10 = android::Parcel::readInt32();
      if ((int)uVar10 < 1) {
        pppppppiVar8 = (int *******)0x0;
      }
      else {
        pppppppiVar8 = operator_new__(uVar10);
        android::Parcel::read(param_3,(uint)pppppppiVar8);
        if (*pppppppiVar8 == (int ******)0x0) {
          uVar10 = android::Parcel::readInt32();
          if (0 < (int)uVar10) {
            ppppppiVar15 = operator_new__(uVar10);
            android::Parcel::read(param_3,(uint)ppppppiVar15);
            pppppppiVar8[2] = ppppppiVar15;
          }
        }
        else {
          pppppppiVar8[2] = (int ******)0x0;
        }
      }
      uVar6 = 0x231;
      pcVar12 = "[%s:%d] EVENT_AUDIO_MEDIA_INFO_IND\n";
LAB_000413be:
      __android_log_print(6,&DAT_000463fa,pcVar12,"onTransact",uVar6);
LAB_000413c4:
      pppppppiVar11 = (int *******)0x0;
      break;
    default:
      uVar10 = android::Parcel::readInt32();
      if ((int)uVar10 < 1) goto switchD_00041298_caseD_6;
      pppppppiVar8 = operator_new__(uVar10);
      android::Parcel::read(param_3,(uint)pppppppiVar8);
      goto LAB_000413c4;
    case 0x12:
      iVar3 = android::Parcel::readInt32();
      if (iVar3 < 1) {
        pppppppiVar11 = (int *******)0x0;
        pppppppiVar8 = (int *******)0x43eaa;
      }
      else {
        pppppppiVar11 = operator_new__(iVar3 + 1);
        android::Parcel::read(param_3,(uint)pppppppiVar11);
        *(undefined1 *)((int)pppppppiVar11 + iVar3) = 0;
        __android_log_print(4,&DAT_000463fa,"[%s:%d] coverPath:%s\n","onTransact",0x23e,
                            pppppppiVar11);
        pppppppiVar8 = pppppppiVar11;
      }
      __android_log_print(4,&DAT_000463fa,"[%s:%d] EVENT_AUDIO_AVRCP_COVER_IND coverPath\n",
                          "onTransact",0x245);
    }
    (**(code **)(*(int *)param_1 + 0x20))(param_1,uVar1,&local_68,uVar9,pppppppiVar8);
    switch(uVar9) {
    case 7:
    case 8:
    case 9:
      if (pppppppiVar8 == (int *******)0x0) {
        return 0;
      }
      if (pppppppiVar8[2] != (int ******)0x0) {
        operator_delete__(pppppppiVar8[2]);
        pppppppiVar8[2] = (int ******)0x0;
      }
      break;
    default:
      goto switchD_0004181a_default;
    case 0x12:
switchD_0004133c_caseD_12:
      if (pppppppiVar11 == (int *******)0x0) {
        return 0;
      }
      goto LAB_00041172;
    }
    goto LAB_000415ec;
  case (Parcel *)0x7:
    uVar1 = android::Parcel::readInt32();
    iVar3 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar3 != 0) {
      uVar1 = 699;
      goto LAB_00040e0a;
    }
    iVar3 = android::Parcel::readInt32();
    __android_log_print(4,&DAT_000463fa,"[%s:%d] eEvent=0x%x\n","onTransact",0x2be,iVar3);
    if (iVar3 == 2) {
      uVar10 = android::Parcel::readInt32();
      if ((int)uVar10 < 1) {
LAB_00041662:
        pppppppiVar8 = (int *******)0x0;
      }
      else {
        pppppppiVar8 = operator_new__(uVar10);
        android::Parcel::read(param_3,(uint)pppppppiVar8);
        if (*(short *)pppppppiVar8 == 0) {
          pppppppiVar8[1] = (int ******)0x0;
        }
        else {
          iVar2 = android::Parcel::readInt32();
          if (0 < iVar2) {
            ppppppiVar15 = operator_new__(iVar2 + 1);
            android::Parcel::read(param_3,(uint)ppppppiVar15);
            *(undefined1 *)((int)ppppppiVar15 + iVar2) = 0;
            pppppppiVar8[1] = ppppppiVar15;
          }
        }
        __android_log_print(6,&DAT_000463fa,"[%s:%d] EVENT_SPP_DATA_IND\n","onTransact",0x2e9);
      }
    }
    else {
      uVar10 = android::Parcel::readInt32();
      if ((int)uVar10 < 1) goto LAB_00041662;
      pppppppiVar8 = operator_new__(uVar10);
      android::Parcel::read(param_3,(uint)pppppppiVar8);
    }
    (**(code **)(*(int *)param_1 + 0x24))(param_1,uVar1,&local_68,iVar3,pppppppiVar8);
    if (iVar3 != 2) goto switchD_0004181a_default;
    if (pppppppiVar8 == (int *******)0x0) {
      return 0;
    }
    if (pppppppiVar8[1] != (int ******)0x0) {
      operator_delete__(pppppppiVar8[1]);
      pppppppiVar8[1] = (int ******)0x0;
    }
    goto LAB_000415ec;
  case (Parcel *)0x8:
    uVar1 = android::Parcel::readInt32();
    iVar3 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar3 == 0) {
      uVar9 = android::Parcel::readInt32();
      __android_log_print(4,&DAT_000463fa,"[%s:%d] eEvent=0x%x\n","onTransact",0x32e,uVar9);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,uVar1,&local_68,uVar9,0);
      return 0;
    }
    uVar1 = 0x32a;
LAB_00040e0a:
    __android_log_print(6,&DAT_000463fa,
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "IBlueToothCallbackBn.cpp","onTransact",uVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case (Parcel *)0x9:
    uVar1 = android::Parcel::readInt32();
    iVar3 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar3 != 0) {
      uVar1 = 0x34c;
      goto LAB_00040e0a;
    }
    break;
  case (Parcel *)0xa:
    uVar1 = android::Parcel::readInt32();
    iVar3 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar3 != 0) {
      uVar1 = 0x4fb;
      goto LAB_00040e0a;
    }
    uVar9 = android::Parcel::readInt32();
    uVar10 = android::Parcel::readInt32();
    if ((int)uVar10 < 1) {
      switch(uVar9) {
      case 0:
        uVar6 = 0x50d;
        break;
      case 1:
        uVar6 = 0x523;
        break;
      case 2:
      case 3:
      case 8:
        goto switchD_00041bd2_caseD_2;
      case 4:
        uVar6 = 0x543;
        break;
      case 5:
        uVar6 = 0x58d;
        break;
      default:
        pppppppiVar11 = (int *******)0x0;
        goto switchD_00041bb4_caseD_6;
      }
      __android_log_print(6,&DAT_000463fa,"[%s:%d] ptr is NULL. \n","onTransact",uVar6);
switchD_00041bd2_caseD_2:
      pppppppiVar11 = (int *******)0x0;
      ppppppiVar15 = (int ******)0x0;
    }
    else {
      pppppppiVar11 = operator_new__(uVar10);
      memset(pppppppiVar11,0,uVar10);
      android::Parcel::read(param_3,(uint)pppppppiVar11);
      switch(uVar9) {
      case 0:
      case 1:
        ppppppiVar15 = (int ******)0x0;
        if (pppppppiVar11[2] != (int ******)0x0) {
          uVar10 = android::Parcel::readInt32();
          ppppppiVar15 = operator_new__(uVar10);
          memset(ppppppiVar15,0,uVar10);
          android::Parcel::read(param_3,(uint)ppppppiVar15);
          pppppppiVar11[3] = ppppppiVar15;
        }
        break;
      case 4:
        uVar10 = android::Parcel::readInt32();
        if ((int)uVar10 < 1) {
          ppppppiVar15 = (int ******)0x0;
        }
        else {
          ppppppiVar15 = operator_new__(uVar10);
          memset(ppppppiVar15,0,uVar10);
          android::Parcel::read(param_3,(uint)ppppppiVar15);
        }
        ppppppiVar13 = *pppppppiVar11;
        pppppppiVar11[2] = ppppppiVar15;
        if ((ppppppiVar13 != (int ******)0x2) && (ppppppiVar13 != (int ******)0x5)) {
          if (ppppppiVar13 == (int ******)0x0) {
            if (ppppppiVar15 != (int ******)0x0) {
LAB_00041cf8:
              *ppppppiVar15 = (int *****)0x0;
              ppppppiVar15[1] = (int *****)0x0;
              break;
            }
            uVar6 = 0x55c;
            pcVar12 = "[%s:%d] ptr is NULL. \n";
          }
          else if (ppppppiVar13 == (int ******)0x3) {
            if (ppppppiVar15 != (int ******)0x0) goto LAB_00041cf8;
            uVar6 = 0x569;
            pcVar12 = "[%s:%d] ptr is NULL. \n";
          }
          else if (ppppppiVar13 == (int ******)0x4) {
            if (ppppppiVar15 != (int ******)0x0) goto LAB_00041cf8;
            uVar6 = 0x577;
            pcVar12 = "[%s:%d] ptr is NULL. \n";
          }
          else {
            uVar6 = 0x582;
            pcVar12 = "[%s:%d] gattSingleService->type is unknown. \n";
          }
          __android_log_print(6,&DAT_000463fa,pcVar12,"onTransact",uVar6);
        }
        break;
      case 5:
        ppppppiVar15 = (int ******)0x0;
        if (*(short *)(pppppppiVar11 + 4) != 0) {
          uVar10 = android::Parcel::readInt32();
          ppppppiVar15 = operator_new__(uVar10);
          memset(ppppppiVar15,0,uVar10);
          android::Parcel::read(param_3,(uint)ppppppiVar15);
        }
        pppppppiVar11[5] = ppppppiVar15;
        break;
      default:
switchD_00041bb4_caseD_6:
        __android_log_print(6,&DAT_000463fa,"[%s:%d] Unknown event type: %d\n","onTransact",0x59f,
                            uVar9);
      case 2:
      case 3:
      case 8:
        ppppppiVar15 = (int ******)0x0;
      }
    }
    (**(code **)(*(int *)param_1 + 0x30))(param_1,uVar1,&local_68,uVar9,pppppppiVar11);
    if (ppppppiVar15 != (int ******)0x0) {
      operator_delete__(ppppppiVar15);
    }
    if (pppppppiVar11 == (int *******)0x0) {
      return 0;
    }
    goto LAB_00041172;
  default:
    uVar1 = android::Parcel::readInt32();
    iVar3 = android::Parcel::read(param_3,(uint)&local_68);
    if (iVar3 != 0) {
      uVar1 = 0x31;
      goto LAB_00040e0a;
    }
    iVar3 = android::Parcel::readInt32();
    pppppppiVar8 = (int *******)0x0;
    pppppppiVar11 = pppppppiVar8;
    if (iVar3 == 0x116) {
      __android_log_print(4,&DAT_000463fa,"[%s:%d] EVENT_SRV_AT_GET_PHONE_TIME : BTGetPhoneTime\n",
                          "onTransact",0x4c);
      iVar2 = android::Parcel::readInt32();
      if (iVar2 == 0) {
LAB_00040f42:
        pppppppiVar4 = (int *******)0x43eaa;
        pppppppiVar11 = (int *******)0x0;
        pppppppiVar8 = (int *******)0x0;
      }
      else {
        pppppppiVar4 = operator_new__(iVar2 + 1);
        android::Parcel::read(param_3,(uint)pppppppiVar4);
        *(undefined1 *)((int)pppppppiVar4 + iVar2) = 0;
        __android_log_print(4,&DAT_000463fa,"[%s:%d] phoneTime:%s\n","onTransact",0x57,pppppppiVar4)
        ;
        pppppppiVar8 = pppppppiVar4;
      }
    }
    else if (iVar3 < 0x117) {
      if (iVar3 == 0x10a) {
        pppppppiVar4 = (int *******)&local_60;
        __android_log_print(4,&DAT_000463fa,"[%s:%d] EVENT_SRV_SCAN_MODE_CHANGED : BTScanMode\n",
                            "onTransact",0x44);
      }
      else {
        if (iVar3 != 0x10d) goto LAB_00040e32;
        __android_log_print(4,&DAT_000463fa,"[%s:%d] EVENT_SRV_PAIRING_REQUEST : BTPairingReq\n",
                            "onTransact",0x3c);
        pppppppiVar4 = &local_58;
      }
      android::Parcel::read(param_3,(uint)pppppppiVar4);
    }
    else if (iVar3 == 0x117) {
      __android_log_print(4,&DAT_000463fa,"[%s:%d] EVENT_SRV_AT_REMOTE_DEVICE_INFO\n","onTransact",
                          0x62);
      iVar2 = android::Parcel::readInt32();
      if (iVar2 == 0) goto LAB_00040f42;
      pppppppiVar4 = operator_new__(iVar2 + 1);
      android::Parcel::read(param_3,(uint)pppppppiVar4);
      *(undefined1 *)((int)pppppppiVar4 + iVar2) = 0;
      __android_log_print(4,&DAT_000463fa,"[%s:%d] EVENT_SRV_AT_REMOTE_DEVICE_INFO deviceClass:%s\n"
                          ,"onTransact",0x6d,pppppppiVar4);
      pppppppiVar11 = pppppppiVar4;
    }
    else {
LAB_00040e32:
      pppppppiVar4 = (int *******)0x0;
    }
    (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar1,&local_68,iVar3,pppppppiVar4);
    if (pppppppiVar8 != (int *******)0x0) {
      operator_delete__(pppppppiVar8);
    }
    goto switchD_0004133c_caseD_12;
  }
  uVar6 = android::Parcel::readInt32();
  uVar9 = uVar6;
  __android_log_print(4,&DAT_000463fa,"[%s:%d] eEvent=0x%x\n","onTransact",0x350,uVar6);
  switch(uVar6) {
  case 0:
    uVar10 = android::Parcel::readInt32();
    if (0 < (int)uVar10) {
      pppppppiVar8 = operator_new__(uVar10);
      android::Parcel::read(param_3,(uint)pppppppiVar8);
      if (pppppppiVar8[1] == (int ******)0x0) {
        pppppppiVar8[2] = (int ******)0x0;
      }
      else {
        iVar3 = android::Parcel::readInt32();
        if (0 < iVar3) {
          ppppppiVar15 = operator_new__(iVar3 + 1);
          android::Parcel::read(param_3,(uint)ppppppiVar15);
          pppppppiVar8[2] = ppppppiVar15;
          *(undefined1 *)((int)ppppppiVar15 + iVar3) = 0;
        }
      }
      uVar9 = 0x37c;
      pcVar12 = "[%s:%d] EVENT_RFCOMM_REGISTER_UUID\n";
      goto LAB_00041880;
    }
LAB_00041802:
    pppppppiVar8 = (int *******)0x0;
    break;
  case 1:
    uVar10 = android::Parcel::readInt32();
    if ((int)uVar10 < 1) goto LAB_00041802;
    pppppppiVar8 = operator_new__(uVar10);
    android::Parcel::read(param_3,(uint)pppppppiVar8);
    if (pppppppiVar8[1] == (int ******)0x0) {
      pppppppiVar8[2] = (int ******)0x0;
    }
    else {
      iVar3 = android::Parcel::readInt32();
      if (0 < iVar3) {
        ppppppiVar15 = operator_new__(iVar3 + 1);
        android::Parcel::read(param_3,(uint)ppppppiVar15);
        pppppppiVar8[2] = ppppppiVar15;
        *(undefined1 *)((int)ppppppiVar15 + iVar3) = 0;
      }
    }
    uVar9 = 0x3a6;
    pcVar12 = "[%s:%d] EVENT_RFCOMM_UNREGISTER_UUID\n";
    goto LAB_00041880;
  case 2:
    __android_log_print(6,&DAT_000463fa,"[%s:%d] EVENT_RFCOMM_CONNECT\n","onTransact",0x3ac,uVar9);
    uVar10 = android::Parcel::readInt32();
    if ((int)uVar10 < 1) goto LAB_00041802;
    pppppppiVar8 = operator_new__(uVar10);
    android::Parcel::read(param_3,(uint)pppppppiVar8);
    if (pppppppiVar8[2] == (int ******)0x0) {
      pppppppiVar8[3] = (int ******)0x0;
    }
    else {
      iVar3 = android::Parcel::readInt32();
      if (0 < iVar3) {
        ppppppiVar15 = operator_new__(iVar3 + 1);
        android::Parcel::read(param_3,(uint)ppppppiVar15);
        pppppppiVar8[3] = ppppppiVar15;
        *(undefined1 *)((int)ppppppiVar15 + iVar3) = 0;
      }
    }
    break;
  case 3:
    uVar10 = android::Parcel::readInt32();
    if ((int)uVar10 < 1) goto LAB_00041802;
    pppppppiVar8 = operator_new__(uVar10);
    android::Parcel::read(param_3,(uint)pppppppiVar8);
    if (pppppppiVar8[2] == (int ******)0x0) {
      pppppppiVar8[3] = (int ******)0x0;
    }
    else {
      iVar3 = android::Parcel::readInt32();
      if (0 < iVar3) {
        ppppppiVar15 = operator_new__(iVar3 + 1);
        android::Parcel::read(param_3,(uint)ppppppiVar15);
        pppppppiVar8[3] = ppppppiVar15;
        *(undefined1 *)((int)ppppppiVar15 + iVar3) = 0;
      }
    }
    uVar9 = 0x3fc;
    pcVar12 = "[%s:%d] EVENT_RFCOMM_DISCONNECT\n";
    goto LAB_00041880;
  case 4:
    uVar10 = android::Parcel::readInt32();
    if ((int)uVar10 < 1) goto LAB_00041802;
    pppppppiVar8 = operator_new__(uVar10);
    android::Parcel::read(param_3,(uint)pppppppiVar8);
    if (pppppppiVar8[1] == (int ******)0x0) {
      pppppppiVar8[2] = (int ******)0x0;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      if (0 < (int)uVar10) {
        ppppppiVar15 = operator_new__(uVar10);
        pppppppiVar8[2] = ppppppiVar15;
        android::Parcel::read(param_3,(uint)ppppppiVar15);
      }
    }
    if (*(short *)(pppppppiVar8 + 3) == 0) {
      pppppppiVar8[4] = (int ******)0x0;
    }
    else {
      iVar3 = android::Parcel::readInt32();
      if (0 < iVar3) {
        ppppppiVar15 = operator_new__(iVar3 + 1);
        android::Parcel::read(param_3,(uint)ppppppiVar15);
        pppppppiVar8[4] = ppppppiVar15;
        *(undefined1 *)((int)ppppppiVar15 + iVar3) = 0;
      }
    }
    uVar7 = 3;
    uVar9 = 0x432;
    pcVar12 = "[%s:%d] EVENT_RFCOMM_DATA_IND\n";
    goto LAB_00041a4c;
  case 5:
    uVar10 = android::Parcel::readInt32();
    if ((int)uVar10 < 1) goto LAB_00041802;
    pppppppiVar8 = operator_new__(uVar10);
    android::Parcel::read(param_3,(uint)pppppppiVar8);
    if (pppppppiVar8[2] == (int ******)0x0) {
      pppppppiVar8[3] = (int ******)0x0;
    }
    else {
      iVar3 = android::Parcel::readInt32();
      if (0 < iVar3) {
        ppppppiVar15 = operator_new__(iVar3 + 1);
        android::Parcel::read(param_3,(uint)ppppppiVar15);
        pppppppiVar8[3] = ppppppiVar15;
        *(undefined1 *)((int)ppppppiVar15 + iVar3) = 0;
      }
    }
    uVar9 = 0x45d;
    pcVar12 = "[%s:%d] EVENT_RFCOMM_REGISTER_UUID_UPDATE_CHANNEL\n";
LAB_00041880:
    uVar7 = 6;
LAB_00041a4c:
    __android_log_print(uVar7,&DAT_000463fa,pcVar12,"onTransact",uVar9);
    break;
  default:
    __android_log_print(6,&DAT_000463fa,"[%s:%d] eEvent is unknown.\n","onTransact",0x463,uVar9);
    uVar10 = android::Parcel::readInt32();
    if ((int)uVar10 < 1) goto LAB_00041802;
    pppppppiVar8 = operator_new__(uVar10);
    android::Parcel::read(param_3,(uint)pppppppiVar8);
  }
  (**(code **)(*(int *)param_1 + 0x2c))(param_1,uVar1,&local_68,uVar6,pppppppiVar8);
  switch(uVar6) {
  case 0:
  case 1:
    if (pppppppiVar8 == (int *******)0x0) {
      return 0;
    }
    ppppppiVar15 = pppppppiVar8[2];
    goto LAB_00041afe;
  case 2:
  case 3:
    if (pppppppiVar8 == (int *******)0x0) {
      return 0;
    }
    ppppppiVar15 = pppppppiVar8[3];
LAB_00041afe:
    if (ppppppiVar15 != (int ******)0x0) {
      operator_delete__(ppppppiVar15);
    }
    break;
  case 4:
    if (pppppppiVar8 == (int *******)0x0) {
      return 0;
    }
    if (pppppppiVar8[2] != (int ******)0x0) {
      operator_delete__(pppppppiVar8[2]);
      pppppppiVar8[2] = (int ******)0x0;
    }
    if (pppppppiVar8[4] != (int ******)0x0) {
      operator_delete__(pppppppiVar8[4]);
      pppppppiVar8[4] = (int ******)0x0;
    }
    break;
  case 5:
    if (pppppppiVar8 == (int *******)0x0) {
      return 0;
    }
    if (pppppppiVar8[3] != (int ******)0x0) {
      operator_delete__(pppppppiVar8[3]);
      pppppppiVar8[3] = (int ******)0x0;
    }
    break;
  default:
switchD_0004181a_default:
    if (pppppppiVar8 == (int *******)0x0) {
      return 0;
    }
  }
LAB_000415ec:
  pppppppiVar11 = pppppppiVar8;
LAB_00041172:
  operator_delete__(pppppppiVar11);
  return 0;
}
