// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_000901d4、FUN_00090826、FUN_00090170、FUN_0008a950，使用字符串 "anonymous"，并访问全局量 LAB_00073034_1，根据条件分支处理。
// 名称：FUN_00072e6c
// 地址：0x72e6c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00072e6c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *local_24 [2];

  pcVar5 = (code *)&LAB_00073034_1;
  local_24[0] = &DAT_000b0076;
  if (*(char *)(DAT_000d9a58 + 3) == 'g') {
    pcVar5 = FUN_0007307c + 1;
  }
  DAT_000d9228 = "anonymous";
  DAT_000d922c = "busybox";
  FUN_000911ba(param_2,&LAB_000b85de_1,"continue",&DAT_000d9228,&DAT_000d922c,local_24,&DAT_000d9238
               ,&DAT_000d923c);
  iVar2 = DAT_000d91f4;
  uVar7 = *(undefined4 *)(param_2 + DAT_000d91f4 * 4);
  uVar1 = FUN_000901d4(local_24[0],"tcp",0x15);
  iVar6 = param_2 + iVar2 * 4;
  DAT_000d9230 = FUN_00090826(uVar7,uVar1);
  if (DAT_000d9238 != 0) {
    uVar7 = *(undefined4 *)(param_2 + iVar2 * 4);
    uVar1 = FUN_00090170(DAT_000d9230 + 4);
    FUN_0008a950("Connecting to %s (%s)\n",uVar7,uVar1);
  }
  uVar1 = FUN_0009021a(DAT_000d9230);
  DAT_000d9234 = FUN_0008a3e4(uVar1,&DAT_000a5e2b);
  if (DAT_000d9234 == 0) {
    FUN_00090ace();
  }
  iVar2 = FUN_00072dec(0);
  if (iVar2 == 0xdc) goto LAB_00072f12;
  pcVar3 = (char *)0x0;
  while( true ) {
    FUN_00070228(pcVar3);
LAB_00072f12:
    iVar2 = FUN_00072dec("USER",DAT_000d9228);
    if (iVar2 == 0xe6) break;
    if (iVar2 == 0x14b) {
      iVar2 = FUN_00072dec(&LAB_000b7a70_1,DAT_000d922c);
      if (iVar2 == 0xe6) break;
      pcVar3 = "PASS";
    }
    else {
      pcVar3 = "USER";
    }
  }
  FUN_00072dec("TYPE I",0);
  iVar4 = *(int *)(iVar6 + 4);
  iVar2 = *(int *)(iVar6 + 8);
  if (iVar2 == 0) {
    iVar2 = iVar4;
  }
  (*pcVar5)(iVar4,iVar2);
  return;
}
