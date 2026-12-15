// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e8f74、FUN_000e6ef0、FUN_00038540、FUN_000e6f10、FUN_000e6d48，使用字符串 "ERROR: AddressSanitizer: %s on %p in thread %…"，并访问全局量 DAT_000fff88，根据条件分支处理。
// 名称：FUN_00039cf8
// 地址：0x39cf8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00039cf8(int *param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  char acStack_458 [32];
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  iVar3 = FUN_000e8f74();
  if (iVar3 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    iVar3 = param_1[0x103];
    FUN_00038540(&local_438,param_1[0x101]);
    FUN_000e6f10("ERROR: AddressSanitizer: %s on %p in thread %s:\n",param_1 + 1,iVar3,&local_438);
    puVar6 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    iVar3 = param_1[0x103];
    FUN_00038540(&local_438,param_1[0x101]);
    FUN_000e6f10("ERROR: AddressSanitizer: %s on %p in thread %s:\n",param_1 + 1,iVar3,&local_438);
    puVar6 = &DAT_00100060;
  }
  FUN_000e6ef0("%s  object passed to delete has wrong type:\n",puVar6);
  if (param_1[0x10d] != 0) {
    FUN_000e6ef0("  size of the allocated type:   %zd bytes;\n  size of the deallocated type: %zd bytes.\n"
                 ,param_1[0x10b]);
  }
  uVar1 = *(ushort *)(param_1 + 0x10c);
  uVar11 = uVar1 & 0xfff;
  if (param_1[0x10e] == uVar11) {
    puVar10 = (undefined4 *)param_1[0x102];
    iVar3 = puVar10[1];
  }
  else {
    pcVar8 = acStack_458;
    FUN_000e6d48(pcVar8,0x20,"%zd bytes",uVar11);
    FUN_000e6d48(&local_438,0x20,"%zd bytes",param_1[0x10e]);
    if ((uVar1 & 0xfff) == 0) {
      pcVar8 = "default-aligned";
    }
    pcVar9 = (char *)&local_438;
    if (param_1[0x10e] == 0) {
      pcVar9 = "default-aligned";
    }
    FUN_000e6ef0("  alignment of the allocated type:   %s;\n  alignment of the deallocated type: %s.\n"
                 ,pcVar8,pcVar9);
    puVar10 = (undefined4 *)param_1[0x102];
    iVar3 = puVar10[1];
  }
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_errors.cc"
                 ,0x5a,"((free_stack->size)) > ((0))",puVar10,0,0);
  }
  if ((*param_1 != 0) && (DAT_0015ae8d != '\0')) {
    FUN_000e6ef0("SCARINESS: %d (%s)\n",*param_1,param_1 + 1);
    puVar10 = (undefined4 *)param_1[0x102];
  }
  cVar2 = DAT_001899b9;
  local_438 = auStack_42c;
  local_2c = 0;
  local_434 = 0;
  uStack_430 = 0;
  uVar7 = *(undefined4 *)*puVar10;
  uVar12 = puVar10[0x103];
  if (DAT_0015e9ec != 0) {
    iVar3 = FUN_000dbd74();
    if (iVar3 == 0) {
      if (cVar2 == '\0') {
        FUN_000e88fc(&local_438,0x100,uVar7,uVar12,0,0,0,0);
      }
    }
    else if (*(char *)(iVar3 + 0x6d90) == '\0') {
      uVar4 = FUN_000dab68();
      uVar5 = FUN_000dab9c(iVar3);
      *(undefined1 *)(iVar3 + 0x6d90) = 1;
      FUN_000e88fc(&local_438,0x100,uVar7,uVar12,0,uVar4,uVar5,cVar2);
      *(undefined1 *)(iVar3 + 0x6d90) = 0;
    }
  }
  FUN_000e8534(&local_438);
  FUN_000395ac(param_1 + 0x103);
  FUN_000e8fc0(param_1 + 1,&local_438,0);
  FUN_000e6f10(
              "HINT: if you don\'t care about these errors you may set ASAN_OPTIONS=new_delete_type_mismatch=0\n"
              );
  return;
}
