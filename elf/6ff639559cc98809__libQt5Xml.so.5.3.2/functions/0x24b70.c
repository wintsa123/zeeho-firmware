// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00023684、FUN_00021b1a，使用字符串 "error occurred while parsing comment"，并访问全局量 DAT_0002bdc8，按多分支选择处理路径。
// 名称：FUN_00024b70
// 地址：0x24b70
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00024b70(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_2c;
  int iStack_28;
  undefined4 local_24;
  undefined4 local_20;
  char local_1c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_24);
      iVar4 = (int)local_1c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar2 = (undefined4 *)FUN_0002a7c0();
        pcVar5 = (code *)*puVar2;
        iVar3 = puVar2[1];
        if ((pcVar5 == FUN_00025064 + 1) && (iVar3 == 0)) {
          FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar3 << 0x1f < 0) {
          pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + (iVar3 >> 1)));
        }
        iStack_28 = (*pcVar5)(param_1 + (iVar3 >> 1));
        if (iStack_28 == 0) {
          local_2c = 0x24b71;
          FUN_000245e0(param_1,0x24b71,0,iVar4);
          return 0;
        }
      }
    }
  }
  while( true ) {
    switch(iVar4) {
    case 2:
      *(undefined4 *)(param_1 + 0x6c4) = 0;
      *(undefined4 *)(param_1 + 0x6c0) = 0;
      break;
    case 4:
      if (((*(ushort *)(param_1 + 0x98) | 1) != 0xffff) && (*(ushort *)(param_1 + 0x98) != 0x2d)) {
        FUN_00023684(param_1,0x2d);
      }
      break;
    case 6:
      return 1;
    case -1:
      FUN_00021b1a(&local_24,"error occurred while parsing comment");
      FUN_00021b64(&local_2c,local_24,local_20);
      FUN_00023594(param_1,&local_2c);
      FUN_00021dbe(&local_2c);
      return 0;
    }
    uVar1 = *(ushort *)(param_1 + 0x98);
    if ((uVar1 | 1) == 0xffff) break;
    if (uVar1 == 0x2d) {
      iVar3 = 0;
    }
    else if (uVar1 == 0x3e) {
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
    iVar4 = (int)(char)(&DAT_0002bdc8)[iVar4 * 3 + iVar3];
    switch(iVar4) {
    case 3:
      FUN_00029a46(param_1);
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
      FUN_00024ad0(param_1);
    }
  }
  local_24 = 0x24b71;
  local_20 = 0;
  FUN_00024580(param_1,0x24b71,0,iVar4);
  return 0;
}
