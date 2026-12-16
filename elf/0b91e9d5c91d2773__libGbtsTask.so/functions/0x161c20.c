// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、ObexUtilPfreeDigestChallengePointer、FUN_00161678、FUN_00160aec、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00161c20
// 地址：0x161c20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00161c20(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 byte param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined2 param_10,undefined4 param_11,undefined2 param_12,undefined4 param_13,
                 undefined4 param_14,undefined2 param_15,undefined1 param_16)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc4) == 0)) {
    local_30 = param_3;
    CsrPmemFree(param_8);
    CsrPmemFree(param_9);
    CsrPmemFree(param_13);
    CsrPmemFree(param_11);
    ObexUtilPfreeDigestChallengePointer(&local_30);
    CsrPmemFree(param_14);
    uVar2 = 1;
  }
  else if (*(char *)(param_1 + 0xe) == -0x73) {
    *(undefined2 *)(param_1 + 0x9a) = param_12;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = param_13;
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = param_9;
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = param_8;
    *(undefined2 *)(param_1 + 0x98) = param_10;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x94) = param_11;
    *(undefined4 *)(param_1 + 0x50) = param_7;
    if (param_6 < 6) {
      if ((param_2 & 0xffffff7f) == 0x20) {
        uVar1 = 0x13;
      }
      else {
        uVar1 = 0x12;
      }
      *(undefined1 *)(param_5 + (uint)param_6) = uVar1;
      *(undefined2 *)(param_1 + 0x5e) = param_15;
      *(undefined4 *)(param_1 + 0xac) = param_14;
    }
    else {
      CsrPmemFree(param_14);
    }
    FUN_00161678(param_1,param_2,param_3,0xf,param_16);
    FUN_00160aec(param_1,param_4,param_5,10);
    uVar2 = 0;
  }
  else if (((*(char *)(*(int *)(param_1 + 0xc4) + 0x20) == '\x03') &&
           (*(char *)(param_1 + 0xcf) == '\x02')) && (*(char *)(param_1 + 0xe) == '\x0f')) {
    *(byte *)(param_1 + 0x58) = (byte)param_2 | 0x80;
    *(undefined1 *)(param_1 + 0xf) = 0xf;
    *(undefined1 *)(param_1 + 0xe) = 0x16;
    local_34 = param_3;
    CsrPmemFree(param_8);
    CsrPmemFree(param_9);
    CsrPmemFree(param_13);
    CsrPmemFree(param_11);
    ObexUtilPfreeDigestChallengePointer(&local_34);
    CsrPmemFree(param_14);
    uVar2 = 0;
  }
  else {
    local_30 = param_3;
    CsrPmemFree(param_8);
    CsrPmemFree(param_9);
    CsrPmemFree(param_13);
    CsrPmemFree(param_11);
    ObexUtilPfreeDigestChallengePointer(&local_30);
    CsrPmemFree(param_14);
    uVar2 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
