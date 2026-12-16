// 功能：实现 black_list_add：设置、写入或发送数据；调用 pthread_mutex_lock、is_log_enable、get_log_level、__android_log_print、addr_equal，使用字符串 "goc-ipc"，并访问全局量 DAT_0003e488，根据条件分支处理。
// 名称：black_list_add
// 地址：0x17118
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* black_list_add(BTAddr_*, unsigned int, char) */

void black_list_add(BTAddr_ *param_1,uint param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  BTAddr_ *pBVar7;

  iVar1 = __stack_chk_guard;
  iVar6 = (int)param_3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
  iVar4 = DAT_00041c50;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","black list bit head:%x",DAT_0003e4a0);
  }
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","black_list_add bit profile_list:0x%x,isInclude:%d",param_2,
                        iVar6);
  }
  DAT_0003e4a0 = 0x123456;
  if (iVar4 < 0x14) {
    if ((((param_2 & 2) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_A2DP");
    }
    if ((((param_2 & 4) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_AVRCP");
    }
    if ((((param_2 & 0x20) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_PBAP");
    }
    if ((((param_2 & 0x80) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_SPP");
    }
    if ((((param_2 & 1) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_HFP");
    }
    if ((((param_2 & 0x100) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_HID");
    }
    if (((((*param_1 == (BTAddr_)0xff) && (param_1[1] == (BTAddr_)0xff)) &&
         (param_1[2] == (BTAddr_)0xff)) &&
        ((param_1[3] == (BTAddr_)0xff && (param_1[4] == (BTAddr_)0xff)))) &&
       (param_1[5] == (BTAddr_)0xff)) {
      DAT_00041c48 = 1;
      DAT_00041c4c = param_2;
      iVar4 = is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,"goc-ipc","black_list_add set rule3");
      }
    }
    else {
      if (0 < iVar4) {
        iVar2 = 0;
        pBVar7 = (BTAddr_ *)&DAT_0003e4a8;
        do {
          iVar3 = addr_equal(param_1,pBVar7);
          if (iVar3 != 0) {
            if (iVar6 == 1) {
              iVar4 = is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc-ipc","black_list_add set rule1");
              }
              (&DAT_0003e4d8)[iVar2 * 0xb2] = (&DAT_0003e4d8)[iVar2 * 0xb2] & ~param_2;
            }
            else {
              iVar4 = is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc-ipc","black_list_add set rule2");
              }
              (&DAT_0003e4d8)[iVar2 * 0xb2] = param_2;
            }
            iVar4 = is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,"goc-ipc","update black list index:%d,profile_list:0x%x",iVar2,
                                  (&DAT_0003e4d8)[iVar2 * 0xb2]);
            }
            goto LAB_000171fa;
          }
          iVar2 = iVar2 + 1;
          pBVar7 = pBVar7 + 0x2c8;
        } while (iVar2 != iVar4);
      }
      *(undefined4 *)(&DAT_0003e4a8 + iVar4 * 0x2c8) = *(undefined4 *)param_1;
      *(undefined2 *)(&DAT_0003e4ac + iVar4 * 0x2c8) = *(undefined2 *)(param_1 + 4);
      if (iVar6 == 1) {
        iVar2 = is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc-ipc","black_list_add set rule1");
        }
        (&DAT_0003e4d8)[iVar4 * 0xb2] = (&DAT_0003e4d8)[iVar4 * 0xb2] & ~param_2;
      }
      else {
        iVar2 = is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc-ipc","black_list_add set rule2");
        }
        (&DAT_0003e4d8)[iVar4 * 0xb2] = param_2;
      }
      DAT_00041c50 = DAT_00041c50 + 1;
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc-ipc","add new black list,total:%d,prifile_list:0x%x",DAT_00041c50
                            ,(&DAT_0003e4d8)[iVar4 * 0xb2]);
      }
    }
LAB_000171fa:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
    uVar5 = 1;
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
    iVar4 = is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      uVar5 = 0;
    }
    else {
      __android_log_print(6,"goc-ipc","xxxxxxxxx current black list is full,return err xxxxxxxxx");
      uVar5 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
