// 功能：实现 nmea_GPGGA2info：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "pack && info"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_GPGGA2info
// 地址：0x1414c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_GPGGA2info(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  double dVar7;

  if (param_1 == 0 || param_2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pack && info","src/parse.c",0x179,"nmea_GPGGA2info");
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 0x50);
  uVar2 = *(uint *)(param_1 + 0x54);
  uVar5 = *(uint *)(param_1 + 0x48);
  uVar6 = *(uint *)(param_1 + 0x4c);
  param_2[4] = *(uint *)(param_1 + 0xc);
  uVar3 = *(uint *)(param_1 + 0x14);
  param_2[5] = uVar4;
  uVar4 = *(uint *)(param_1 + 0x18);
  param_2[6] = uVar3;
  uVar3 = *(uint *)(param_1 + 0x3c);
  dVar7 = *(double *)(param_1 + 0x20);
  param_2[0xc] = uVar5;
  param_2[0xd] = uVar6;
  param_2[7] = uVar4;
  param_2[8] = uVar3;
  param_2[0x14] = uVar1;
  param_2[0x15] = uVar2;
  if (*(char *)(param_1 + 0x28) != 'N') {
    dVar7 = -dVar7;
  }
  *(double *)(param_2 + 0x10) = dVar7;
  dVar7 = *(double *)(param_1 + 0x30);
  if (*(char *)(param_1 + 0x38) != 'E') {
    dVar7 = -dVar7;
  }
  *param_2 = *param_2 | 1;
  *(double *)(param_2 + 0x12) = dVar7;
  return;
}
