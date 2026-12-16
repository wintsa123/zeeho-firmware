// 功能：实现 td_thr_event_getmsg：中止执行流程或报告断言失败；调用 write、FUN_000130e4、FUN_00013094、ps_pdread、FUN_00013280，使用字符串 "td_thr_event_getmsg "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_thr_event_getmsg
// 地址：0x12614
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_thr_event_getmsg(int *param_1,int *param_2)

{
  undefined1 *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (DAT_00025190 != 0) {
    write(2,"td_thr_event_getmsg\n",0x14);
  }
  local_34 = param_1[1];
  local_48 = &local_34;
  iVar1 = FUN_000130e4(*param_1,*param_1 + 0x70,9,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xcc);
  if (iVar2 == 0) {
    iVar1 = FUN_00013094(iVar1,iVar1 + 0xcc,0x12);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0xcc);
  }
  iVar2 = -(iVar2 + 7U & 0xfffffff8);
  __s = auStack_40 + iVar2;
  iVar1 = ps_pdread(*(undefined4 *)(iVar1 + 8),local_34,__s);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = __s;
    *(int **)(auStack_40 + iVar2 + -4) = &local_30;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0xd0,0x13,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (local_30 == 0) {
      return 10;
    }
    iVar1 = *param_1;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = __s;
    *(int **)(auStack_40 + iVar2 + -4) = &local_2c;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0xdc,0x14);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    param_2[1] = (int)param_1;
    param_2[2] = local_2c;
    *param_2 = local_30;
    memset(__s,0,*(size_t *)(iVar1 + 0xcc));
    if (*(int *)(iVar1 + 0xcc) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(th->th_ta_p)->ta_sizeof_td_eventbuf_t != 0","td_thr_event_getmsg.c",0x3f,
                    "td_thr_event_getmsg");
    }
    iVar1 = ps_pdwrite(*(undefined4 *)(iVar1 + 8),local_34,__s);
    if (iVar1 == 0) {
      iVar1 = *param_1;
      iVar3 = *(int *)(iVar1 + 0x110);
      if (iVar3 == 0) {
        iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x1d,iVar1 + 0x110);
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = *param_1;
        iVar3 = *(int *)(iVar1 + 0x110);
        local_24 = iVar3;
        if (iVar3 == 0) {
          iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x1d,iVar1 + 0x110);
          if (iVar1 != 0) {
            return 1;
          }
          iVar1 = *param_1;
          iVar3 = *(int *)(iVar1 + 0x110);
        }
      }
      else {
        local_24 = iVar3;
      }
      *(int *)(auStack_40 + iVar2 + -8) = iVar3;
      *(int **)(auStack_40 + iVar2 + -4) = &local_28;
      iVar1 = FUN_00013178(iVar1,iVar1 + 0x114,0x1e,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (local_28 != 0) {
        do {
          iVar3 = param_1[1];
          iVar1 = *param_1;
          *(int **)(auStack_40 + iVar2 + -4) = &local_20;
          *(int *)(auStack_40 + iVar2 + -8) = iVar3;
          local_3c = FUN_00013178(iVar1,iVar1 + 0x94,0xc,0);
          local_1c = local_20;
          iVar1 = local_28;
          if (local_3c != 0) {
            return local_3c;
          }
          if (local_20 == local_28) {
            return 0xf;
          }
          iVar3 = *param_1;
          if (local_28 == param_1[1]) {
            *(int **)(auStack_40 + iVar2 + -8) = &local_1c;
            iVar3 = FUN_000130e4(iVar3,iVar3 + 0x94,0xc);
            iVar1 = local_3c;
            if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("err == TD_OK","td_thr_event_getmsg.c",0x5f,"td_thr_event_getmsg");
            }
            if (local_24 == local_1c) {
              return 0xf;
            }
            iVar3 = *param_1;
            *(int *)(auStack_40 + iVar2 + -8) = local_24;
            *(int *)(auStack_40 + iVar2 + -4) = local_20;
            iVar3 = FUN_00013200(iVar3,iVar3 + 0x114,0xffffffff,iVar1);
            iVar1 = local_28;
            if (iVar3 == 0) {
              iVar3 = *param_1;
              *(undefined4 *)(auStack_40 + iVar2 + -4) = 0;
              *(int *)(auStack_40 + iVar2 + -8) = iVar1;
              iVar1 = FUN_00013200(iVar3,iVar3 + 0x94,0xc);
              return iVar1;
            }
            return iVar3;
          }
          *(int **)(auStack_40 + iVar2 + -8) = &local_24;
          local_24 = iVar1;
          iVar1 = FUN_000130e4(iVar3,iVar3 + 0x94,0xc);
          if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("err == TD_OK","td_thr_event_getmsg.c",0x70,"td_thr_event_getmsg");
          }
          local_28 = local_20;
        } while (local_20 != 0);
      }
      return 0xf;
    }
  }
  return 1;
}
