// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg_rtw_malloc、__local_bh_enable_ip、memcmp，使用字符串 "__nat25_db_network_insert"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005f1e0
// 地址：0x5f1e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0005f1e0(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_a0 [128];

  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  cVar1 = (char)*param_3;
  if (cVar1 == '\x01') {
    uVar6 = (byte)(*(byte *)((int)param_3 + 7) ^ *(byte *)(param_3 + 2) ^
                   *(byte *)((int)param_3 + 9) ^ *(byte *)((int)param_3 + 10)) & 0xf;
  }
  else if (cVar1 == '\x03') {
    uVar6 = (byte)(*(byte *)((int)param_3 + 1) ^ *(byte *)((int)param_3 + 2) ^
                   *(byte *)((int)param_3 + 3) ^ *(byte *)(param_3 + 1) ^
                   *(byte *)((int)param_3 + 5) ^ *(byte *)((int)param_3 + 6) ^
                   *(byte *)((int)param_3 + 7) ^ *(byte *)(param_3 + 2) ^
                   *(byte *)((int)param_3 + 9) ^ *(byte *)((int)param_3 + 10)) & 0xf;
  }
  else if (cVar1 == '\x04') {
    uVar6 = (byte)(*(byte *)((int)param_3 + 1) ^ *(byte *)((int)param_3 + 2) ^
                  *(byte *)((int)param_3 + 3)) & 0xf;
  }
  else if (cVar1 == '\x05') {
    uVar6 = ((byte)(*(byte *)((int)param_3 + 1) ^ *(byte *)(param_3 + 2) ^
                    *(byte *)((int)param_3 + 2) ^ *(byte *)((int)param_3 + 3) ^
                    *(byte *)(param_3 + 1) ^ *(byte *)((int)param_3 + 5) ^
                    *(byte *)((int)param_3 + 6) ^ *(byte *)((int)param_3 + 7)) ^ 5) & 0xf;
  }
  else if (cVar1 == '\x02') {
    uVar6 = (byte)(*(byte *)((int)param_3 + 1) ^ *(byte *)((int)param_3 + 2) ^
                   *(byte *)((int)param_3 + 3) ^ *(byte *)(param_3 + 1) ^
                   *(byte *)((int)param_3 + 5) ^ *(byte *)((int)param_3 + 6) ^
                   *(byte *)((int)param_3 + 7) ^ *(byte *)(param_3 + 2) ^
                   *(byte *)((int)param_3 + 9) ^ *(byte *)((int)param_3 + 10) ^
                   *(byte *)((int)param_3 + 0xb) ^ *(byte *)(param_3 + 3) ^
                   *(byte *)((int)param_3 + 0xd) ^ *(byte *)((int)param_3 + 0xe) ^
                   *(byte *)((int)param_3 + 0xf) ^ *(byte *)(param_3 + 4)) & 0xf;
  }
  else {
    pbVar4 = (byte *)((int)param_3 + -1);
    uVar6 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      uVar6 = uVar6 ^ *pbVar4;
    } while (pbVar4 != (byte *)(param_3 + 4));
    uVar6 = uVar6 & 0xf;
  }
  iVar8 = param_1 + uVar6 * 4;
  piVar7 = *(int **)(iVar8 + 0x47e0);
  while( true ) {
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)dbg_rtw_malloc(0x2c,1,"__nat25_db_network_insert",0x200);
      if (piVar7 == (int *)0x0) {
        __local_bh_enable_ip(0x5f3b8,0x200);
      }
      else {
        iVar2 = param_3[1];
        iVar3 = param_3[2];
        iVar5 = param_3[3];
        piVar7[6] = *param_3;
        piVar7[7] = iVar2;
        piVar7[8] = iVar3;
        piVar7[9] = iVar5;
        *(char *)(piVar7 + 10) = (char)param_3[4];
        piVar7[3] = *param_2;
        *(short *)(piVar7 + 4) = (short)param_2[1];
        piVar7[2] = 1;
        piVar7[5] = jiffies;
        iVar2 = *(int *)(iVar8 + 0x47e0);
        *piVar7 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 4) = piVar7;
        }
        *(int **)(iVar8 + 0x47e0) = piVar7;
        piVar7[1] = param_1 + (uVar6 + 0x11f8) * 4;
        __local_bh_enable_ip(0x5f2ca,0x200);
      }
      return;
    }
    iVar2 = memcmp(piVar7 + 6,param_3,0x11);
    if (iVar2 == 0) break;
    piVar7 = (int *)*piVar7;
  }
  piVar7[3] = *param_2;
  *(short *)(piVar7 + 4) = (short)param_2[1];
  piVar7[5] = jiffies;
  __local_bh_enable_ip(0x5f3aa,0x200);
  return;
}
