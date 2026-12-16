// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000204c8、FUN_000c8f3c、FUN_000256e6、memcmp，使用字符串 "Failed to allocate memory for temp disallow B…"，并访问全局量 LAB_000cf146，根据条件分支处理。
// 名称：FUN_000cf12c
// 地址：0xcf12c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf12c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar5 = *(undefined4 **)(param_1 + 0xf48);
  puVar2 = puVar5;
  puVar6 = param_2;
  do {
    if (puVar2 == (undefined4 *)(param_1 + 0xf48)) {
LAB_000cf146:
      puVar2 = malloc(0x14);
      if (puVar2 == (void *)0x0) {
        FUN_000204c8(2,"Failed to allocate memory for temp disallow BSS");
        return;
      }
      uVar4 = *param_2;
      uVar1 = *(undefined2 *)(param_2 + 1);
      *puVar2 = puVar5;
      puVar2[1] = (undefined4 *)(param_1 + 0xf48);
      puVar2[2] = uVar4;
      *(undefined2 *)(puVar2 + 3) = uVar1;
      puVar5[1] = puVar2;
      *(undefined4 **)(param_1 + 0xf48) = puVar2;
      FUN_000c8f3c(param_1);
LAB_000cf17e:
      puVar2[4] = param_4;
      FUN_000256e6(param_3,0,&LAB_000c9300_1,param_1,puVar2,puVar6);
      return;
    }
    iVar3 = memcmp(param_2,puVar2 + 2,6);
    if (iVar3 == 0) {
      if (puVar2 != (undefined4 *)0x0) {
        FUN_000257a0(&LAB_000c9300_1,param_1,puVar2);
        goto LAB_000cf17e;
      }
      goto LAB_000cf146;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}
