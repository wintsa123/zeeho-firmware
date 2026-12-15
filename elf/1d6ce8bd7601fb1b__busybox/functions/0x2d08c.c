// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_0009031e、FUN_0009c39c、FUN_00097846、FUN_0001c508，使用字符串 "^a:*u:"，并访问全局量 DAT_000a8ba2，根据条件分支处理。
// 名称：FUN_0002d08c
// 地址：0x2d08c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d08c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20;
  undefined *local_1c;

  local_1c = &DAT_000a8ba2;
  local_20 = 0;
  FUN_000911ba(param_2,"^a:*u:",&DAT_000a9bed,&local_20,&local_1c,param_2);
  iVar3 = 2;
  FUN_0009031e(local_1c,8,0,0xfff);
  FUN_0009c39c();
  while ((local_20 != 0 && (iVar3 = iVar3 + 1, iVar3 != 0xfd))) {
    uVar4 = FUN_00097846(&local_20);
    (&DAT_000d9228)[iVar3] = (int *)uVar4;
  }
  FUN_0001c508(*(undefined4 *)(param_2 + DAT_000d91f4 * 4),3,&LAB_0002d184_1,&LAB_0002d184_1,0,1);
  uVar4 = 0;
  if (DAT_000d9228 != (int *)0x0) {
    FUN_0009d744(DAT_000d9228,DAT_000d922c,4,&LAB_0002b700_1);
    uVar4 = 0;
    while( true ) {
      piVar2 = DAT_000d9228 + 1;
      iVar3 = *DAT_000d9228;
      DAT_000d9228 = piVar2;
      if (iVar3 == 0) break;
      if ((DAT_000d9a98 & 0x28) == 0) {
        DAT_000d9230 = iVar3;
        uVar1 = FUN_00090396(&DAT_000d9230);
        if (uVar1 != 0) {
          if ((int)uVar1 < 0) {
            FUN_000977ac("can\'t execute \'%s\'",iVar3);
          }
          else {
            FUN_000974ac("%s: exit status %u",iVar3,uVar1 & 0xff);
          }
          if ((int)(DAT_000d9a98 << 0x1b) < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00080764();
          }
          uVar4 = 1;
        }
      }
      else {
        FUN_0008f540(iVar3);
      }
    }
  }
  return uVar4;
}
