// 功能：实现 td_ta_event_getmsg：中止执行流程或报告断言失败；调用 write、FUN_00012d4c、FUN_00013178、FUN_000130e4、FUN_00013094，使用字符串 "td_thr_event_getmsg "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_event_getmsg
// 地址：0x129e4
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_ta_event_getmsg(undefined4 *param_1,int *param_2)

{
  undefined1 *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t __n;
  int *local_40 [2];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24 [2];

  if (DAT_00025190 != 0) {
    write(2,"td_thr_event_getmsg\n",0x14);
  }
  puVar4 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar4) {
        local_40[0] = (int *)param_1[0x44];
        if (local_40[0] == (int *)0x0) {
          iVar3 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1d,param_1 + 0x44);
          if (iVar3 != 0) {
            return 1;
          }
          local_40[0] = (int *)param_1[0x44];
        }
        local_40[1] = &local_28;
        iVar3 = FUN_00013178(param_1,param_1 + 0x45,0x1e,0);
        if (iVar3 == 0) {
          if (local_28 == 0) {
            iVar3 = 10;
          }
          else {
            local_40[0] = &local_34;
            local_34 = local_28;
            iVar3 = FUN_000130e4(param_1,param_1 + 0x1c,9,0);
            if (iVar3 == 0) {
              iVar3 = param_1[0x33];
              if (iVar3 == 0) {
                iVar3 = FUN_00013094(param_1,param_1 + 0x33,0x12);
                if (iVar3 != 0) {
                  return iVar3;
                }
                iVar3 = param_1[0x33];
              }
              iVar1 = -(iVar3 + 7U & 0xfffffff8);
              __s = auStack_38 + iVar1;
              iVar3 = ps_pdread(param_1[2],local_34,__s);
              if (iVar3 != 0) {
                return 1;
              }
              *(int **)((int)local_40 + iVar1 + 4) = &local_30;
              *(undefined1 **)((int)local_40 + iVar1) = __s;
              iVar3 = FUN_00013280(param_1,param_1 + 0x34,0x13,0);
              if (iVar3 == 0) {
                if (local_30 == 0) {
                  iVar3 = 0xf;
                }
                else {
                  *(int **)((int)local_40 + iVar1 + 4) = &local_2c;
                  *(undefined1 **)((int)local_40 + iVar1) = __s;
                  iVar3 = FUN_00013280(param_1,param_1 + 0x37,0x14,0);
                  if (iVar3 == 0) {
                    __n = param_1[0x33];
                    param_2[2] = local_2c;
                    DAT_0002518c = local_28;
                    DAT_00025188 = param_1;
                    param_2[1] = (int)&DAT_00025188;
                    *param_2 = local_30;
                    memset(__s,0,__n);
                    if (__n == 0) {
                    /* WARNING: Subroutine does not return */
                      __assert_fail("(ta)->ta_sizeof_td_eventbuf_t != 0","td_ta_event_getmsg.c",0x55
                                    ,"td_ta_event_getmsg");
                    }
                    iVar3 = ps_pdwrite(param_1[2],local_34,__s,__n);
                    if (iVar3 != 0) {
                      return 1;
                    }
                    *(int *)((int)local_40 + iVar1) = local_28;
                    *(int **)((int)local_40 + iVar1 + 4) = local_24;
                    iVar3 = FUN_00013178(param_1,param_1 + 0x25,0xc,0);
                    if (iVar3 == 0) {
                      iVar3 = param_1[0x44];
                      if (iVar3 == 0) {
                        iVar3 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1d,param_1 + 0x44);
                        if (iVar3 != 0) {
                          return 1;
                        }
                        iVar3 = param_1[0x44];
                      }
                      iVar2 = local_24[0];
                      *(int *)((int)local_40 + iVar1) = iVar3;
                      *(int *)((int)local_40 + iVar1 + 4) = iVar2;
                      iVar3 = FUN_00013200(param_1,param_1 + 0x45,0x1e,0);
                      if ((iVar3 == 0) && (local_24[0] != 0)) {
                        *(undefined4 *)((int)local_40 + iVar1 + 4) = 0;
                        *(int *)((int)local_40 + iVar1) = local_28;
                        iVar3 = FUN_00013200(param_1,param_1 + 0x25,0xc,0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        return iVar3;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_0002506c);
  }
  return 8;
}
