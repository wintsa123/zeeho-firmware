// 功能：实现 nmea_GPGSV2info：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "pack && info"，根据条件分支处理，包含循环遍历。
// 名称：nmea_GPGSV2info
// 地址：0x14268
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_GPGSV2info(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;

  if (param_1 == (uint *)0x0 || param_2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pack && info","src/parse.c",0x1b0,"nmea_GPGSV2info");
  }
  uVar3 = param_1[1];
  if (((int)uVar3 <= (int)*param_1) && (iVar1 = uVar3 * 4, iVar1 < 0xd)) {
    if ((int)uVar3 < 1) {
      param_1[1] = 1;
      uVar4 = uVar3;
    }
    else {
      uVar4 = iVar1 - 4;
      iVar1 = iVar1 + -1;
    }
    uVar6 = param_1[2];
    if ((int)uVar3 < 1) {
      uVar4 = 0;
      iVar1 = 3;
    }
    param_2[0x1d] = uVar6;
    if (iVar1 < (int)uVar6) {
      iVar1 = 4;
    }
    else {
      iVar1 = uVar6 - uVar4;
      if (iVar1 < 1) {
        *param_2 = *param_2 | 4;
        return;
      }
    }
    iVar2 = 0;
    puVar5 = param_2 + uVar4 * 5;
    do {
      iVar2 = iVar2 + 1;
      puVar5[0x1e] = param_1[3];
      puVar5[0x20] = param_1[5];
      puVar5[0x21] = param_1[6];
      puVar5[0x22] = param_1[7];
      param_1 = param_1 + 5;
      puVar5 = puVar5 + 5;
    } while (iVar2 < iVar1);
    *param_2 = *param_2 | 4;
  }
  return;
}
