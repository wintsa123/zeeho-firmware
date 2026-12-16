// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000c6a84、memcmp、FUN_00024f92、FUN_000257a0，使用字符串 "GAS: Unexpected TX status: freq=%u dst=%02x:%…"，并访问全局量 LAB_0003d090，根据条件分支处理。
// 名称：FUN_000c6ac4
// 地址：0xc6ac4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6ac4(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint in_stack_0000000c;

  iVar6 = *(int *)(param_1 + 0xd10);
  iVar5 = *(int *)(iVar6 + 0xc);
  if (iVar5 == 0) {
    FUN_000204c8(2,
                 "GAS: Unexpected TX status: freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x result=%d - no query in progress"
                 ,param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                 in_stack_0000000c);
  }
  else {
    uVar1 = FUN_000c6a84(iVar5 + 0x2c);
    FUN_000204c8(2,
                 "GAS: TX status: freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x result=%d query=%p dialog_token=%u dur=%d ms"
                 ,param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                 in_stack_0000000c,iVar5,*(undefined1 *)(iVar5 + 0x12),uVar1);
    iVar2 = memcmp(param_3,(void *)(iVar5 + 0xc),6);
    if (iVar2 != 0) {
      FUN_000204c8(2,"GAS: TX status for unexpected destination");
      return;
    }
    FUN_00024f92(iVar5 + 0x2c);
    if (in_stack_0000000c < 2) {
      FUN_000257a0(0xc6da1,iVar6,iVar5);
      if (in_stack_0000000c == 1) {
        FUN_000204c8(2,"GAS: No ACK to GAS request");
        puVar3 = &LAB_0003d090;
        uVar1 = 0;
      }
      else {
        uVar1 = 2;
        puVar3 = (undefined1 *)0x0;
      }
      FUN_000256e6(uVar1,puVar3,0xc6da1,iVar6,iVar5);
      if ((*(byte *)(iVar5 + 0x14) & 5) == 1) {
        FUN_000257a0(&LAB_000c6d14_1,iVar6,iVar5);
        pcVar4 = (code *)&LAB_000c6d14_1;
        uVar1 = 160000;
LAB_000c6b9c:
        FUN_000256e6(0,uVar1,pcVar4,iVar6);
        return;
      }
    }
    else if (in_stack_0000000c == 2) {
      FUN_000257a0(0xc6da1,iVar6,iVar5);
      pcVar4 = FUN_000c6da0 + 1;
      uVar1 = 0;
      goto LAB_000c6b9c;
    }
  }
  return;
}
