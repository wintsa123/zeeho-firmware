// 功能：实现 nmea_GPGSA2info：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "pack && info"，根据条件分支处理，包含循环遍历。
// 名称：nmea_GPGSA2info
// 地址：0x141d0
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_GPGSA2info(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_1 == 0 || param_2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pack && info","src/parse.c",400,"nmea_GPGSA2info");
  }
  puVar6 = (uint *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0x40);
  uVar5 = *(uint *)(param_1 + 0x44);
  uVar8 = *(uint *)(param_1 + 0x38);
  uVar9 = *(uint *)(param_1 + 0x3c);
  uVar7 = 0;
  param_2[9] = *(uint *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 0x48);
  uVar3 = *(uint *)(param_1 + 0x4c);
  param_2[0xc] = uVar4;
  param_2[0xd] = uVar5;
  uVar4 = param_2[0x1d];
  param_2[10] = uVar8;
  param_2[0xb] = uVar9;
  param_2[0xe] = uVar1;
  param_2[0xf] = uVar3;
  do {
    if (0 < (int)uVar4) {
      uVar1 = *puVar6;
      uVar3 = 0;
      puVar2 = param_2;
      do {
        if ((uVar1 != 0) && (uVar1 == puVar2[0x1e])) {
          puVar2[0x1f] = 1;
          uVar7 = uVar7 + 1;
        }
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 5;
      } while (uVar4 != uVar3);
    }
    puVar6 = puVar6 + 1;
  } while (puVar6 != (uint *)(param_1 + 0x38));
  param_2[0x1c] = uVar7;
  *param_2 = *param_2 | 2;
  return;
}
