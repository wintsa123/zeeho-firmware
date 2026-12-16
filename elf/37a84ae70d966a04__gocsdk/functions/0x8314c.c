// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c918、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008314c
// 地址：0x8314c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0008314c(undefined4 param_1,undefined4 param_2,short param_3,short *param_4,short *param_5)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  uVar2 = FUN_0007c918(param_1,param_2,&local_20);
  if (uVar2 == 0) {
    *param_5 = param_3;
  }
  else {
    if ((uVar2 & 0xffff0000) == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar3 = 0;
    }
    uVar4 = uVar2 << iVar3;
    if ((uVar4 & 0xff000000) == 0) {
      iVar3 = iVar3 + 8;
      uVar4 = uVar2 << iVar3;
    }
    if ((uVar4 & 0xf0000000) == 0) {
      iVar3 = iVar3 + 4;
      uVar4 = uVar2 << iVar3;
    }
    if ((uVar4 & 0xc0000000) == 0) {
      iVar3 = iVar3 + 2;
      uVar4 = uVar2 << iVar3;
    }
    if (-1 < (int)uVar4) {
      iVar3 = iVar3 + 1;
    }
    uVar4 = 0x11 - iVar3;
    local_20 = uVar4 + local_20;
    if ((int)uVar4 < 0) {
      uVar2 = uVar2 << (-uVar4 & 0xff);
    }
    else {
      uVar2 = uVar2 >> (uVar4 & 0xff);
    }
    sVar1 = (short)(local_20 * 0x6054 >> 9) +
            (short)((int)((((uVar2 & 0x3fff) >> 4) + 0x3800) * 0x6054) >> 0x13);
    if (-1 < sVar1) {
      param_3 = param_3 + sVar1;
    }
    *param_5 = param_3;
    sVar1 = *param_4;
    if (sVar1 < 0xb) {
      if (local_20 < 0) {
        *param_4 = sVar1 + (short)(uVar2 >> (-local_20 & 0xffU));
      }
      else {
        *param_4 = sVar1 + 0xb;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
