// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a、FUN_00021b64，使用字符串 "letter is expected"，并访问全局量 LAB_00024ce6，根据条件分支处理。
// 名称：FUN_00024cd0
// 地址：0x24cd0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00024cd0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  int iStack_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_24);
      iVar3 = local_1c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar4 = (code *)*puVar1;
        iVar2 = puVar1[1];
        if ((pcVar4 == FUN_00025064 + 1) && (iVar2 == 0)) {
          FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar2 << 0x1f < 0) {
          pcVar4 = *(code **)(pcVar4 + *(int *)(param_1 + (iVar2 >> 1)));
        }
        iStack_28 = (*pcVar4)(param_1 + (iVar2 >> 1));
        if (iStack_28 == 0) {
          local_2c = 0x24cd1;
          FUN_000245e0(param_1,0x24cd1,0,local_1c);
          return 0;
        }
      }
    }
  }
LAB_00024ce6:
  if (iVar3 == -1) {
    uVar5 = 0;
    FUN_00021b1a(&local_24,"letter is expected");
    FUN_00021b64(&local_2c,local_24,local_20);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
  }
  else {
    if (iVar3 != 3) {
      do {
        if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
          local_24 = 0x24cd1;
          local_20 = 0;
          FUN_00024580(param_1,0x24cd1,0,iVar3);
          return 0;
        }
        iVar2 = FUN_00022726();
        iVar3 = *(int *)(&DAT_0002bddc + (iVar3 * 3 + iVar2) * 4);
        if (iVar3 == 1) {
          if (*(char *)(param_1 + 0x61) == '\0') {
            *(undefined4 *)(param_1 + 0x2a8) = 1;
            *(undefined4 *)(param_1 + 0x2ac) = 0;
            *(undefined2 *)(param_1 + 0xa4) = *(undefined2 *)(param_1 + 0x98);
          }
          else {
            *(undefined4 *)(param_1 + 0x4b4) = 1;
            *(undefined4 *)(param_1 + 0x4b8) = 0;
            *(undefined2 *)(param_1 + 0x2b0) = *(undefined2 *)(param_1 + 0x98);
          }
        }
        else {
          if (iVar3 != 2) goto LAB_00024ce6;
          if (*(char *)(param_1 + 0x61) == '\0') {
            FUN_000236bc(param_1,*(undefined2 *)(param_1 + 0x98));
          }
          else {
            FUN_000236f4();
          }
        }
        FUN_00024ad0(param_1);
      } while( true );
    }
    uVar5 = 1;
  }
  return uVar5;
}
