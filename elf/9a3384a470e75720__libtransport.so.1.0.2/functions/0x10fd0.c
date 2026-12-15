// 功能：实现 tc_data_send：中止执行流程或报告断言失败；调用 __assert_fail、tc_get_status、write、__errno_location、__android_log_print，使用字符串 "NULL != tc_handle"，并访问全局量 LAB_00010fec，根据条件分支处理。
// 名称：tc_data_send
// 地址：0x10fd0
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

int tc_data_send(int *param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  uint __line;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  size_t __n;

  if (param_1 == (int *)0x0) {
    __line = 0xa2;
    pcVar1 = "NULL != tc_handle";
LAB_00010fec:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar1,"src/transport.c",__line,"tc_data_send");
  }
  if (param_2 == (void *)0x0) {
    __line = 0xa3;
    pcVar1 = "NULL != buf";
    goto LAB_00010fec;
  }
  if (param_3 == 0) {
    __line = 0xa4;
    pcVar1 = "0 < count";
    goto LAB_00010fec;
  }
  if (param_4 == (undefined4 *)0x0) {
    __line = 0xa5;
    pcVar1 = "NULL != send_err";
    goto LAB_00010fec;
  }
  iVar7 = 0;
  *param_4 = 0;
  iVar2 = tc_get_status();
  if (iVar2 == 1) {
    __n = param_3;
    iVar2 = param_1[4];
    if (*param_1 != 0) {
      iVar2 = param_1[3];
    }
    do {
      while (sVar3 = write(iVar2,param_2,__n), 0 < sVar3) {
        __n = __n - sVar3;
        param_2 = (void *)((int)param_2 + sVar3);
        if (__n == 0) {
          iVar6 = 0;
          goto LAB_00011064;
        }
      }
      piVar4 = __errno_location();
      iVar6 = *piVar4;
    } while (iVar6 == 4);
LAB_00011064:
    iVar7 = param_3 - __n;
    if (iVar6 != 0x20) {
      if (iVar6 != 0xb) {
        if (iVar6 == 0) {
          return iVar7;
        }
        *param_4 = 3;
        if (*param_1 == 0) {
          pcVar1 = "client";
        }
        else {
          pcVar1 = "server";
        }
        __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] %s err_code:%d\n","tc_data_send",0xc5,
                            param_1 + 5,pcVar1,iVar6);
        return iVar7;
      }
      uVar5 = 2;
      goto LAB_00011034;
    }
    FUN_000108f0(param_1,0);
  }
  uVar5 = 1;
LAB_00011034:
  *param_4 = uVar5;
  return iVar7;
}
