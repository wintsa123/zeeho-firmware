// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e8f74、FUN_000e6ef0、FUN_000e6f10、s，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00115a58，按多分支选择处理路径。
// 名称：FUN_0003a140
// 地址：0x3a140
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003a140(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  iVar6 = param_1[0x103];
  if (iVar6 == param_1[0x104]) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_errors.cc"
                 ,0x7a,"((alloc_type)) != ((dealloc_type))",0,iVar6,0,iVar6,0);
  }
  iVar6 = FUN_000e8f74();
  if (iVar6 == 0) {
    puVar4 = &DAT_00115a58;
  }
  else {
    puVar4 = &DAT_001005c8;
  }
  piVar8 = param_1 + 1;
  FUN_000e6ef0(&DAT_000fff88,puVar4);
  switch(param_1[0x105]) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    FUN_000e6f10("ERROR: AddressSanitizer: %s (%s vs %s) on %p\n",piVar8,
                 (&PTR_s_INVALID_0012d568)[param_1[0x103]],
                 *(undefined4 *)(&DAT_0012d578 + param_1[0x104] * 4),param_1[0x106]);
    if (iVar6 == 0) {
      puVar4 = &DAT_00115a58;
    }
    else {
      puVar4 = &DAT_00100060;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a18(param_1[0x105],param_1[0x103],(&PTR_s_INVALID_0012d568)[param_1[0x103]],
                 *(undefined4 *)(&DAT_0012d578 + param_1[0x104] * 4));
  }
  FUN_000e6ef0(&DAT_000fff88,puVar4);
  puVar7 = (undefined4 *)param_1[0x102];
  if (puVar7[1] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_errors.cc"
                 ,0x81,"((dealloc_stack->size)) > ((0))",puVar7,0,0);
  }
  if ((*param_1 != 0) && (DAT_0015ae8d != '\0')) {
    FUN_000e6ef0("SCARINESS: %d (%s)\n",*param_1,piVar8);
    puVar7 = (undefined4 *)param_1[0x102];
  }
  cVar1 = DAT_001899b9;
  local_438 = auStack_42c;
  local_2c = 0;
  uStack_434 = 0;
  local_430 = 0;
  uVar5 = *(undefined4 *)*puVar7;
  uVar9 = puVar7[0x103];
  if (DAT_0015e9ec != 0) {
    iVar6 = FUN_000dbd74();
    if (iVar6 == 0) {
      if (cVar1 == '\0') {
        FUN_000e88fc(&local_438,0x100,uVar5,uVar9,0,0,0,0);
      }
    }
    else if (*(char *)(iVar6 + 0x6d90) == '\0') {
      uVar2 = FUN_000dab68();
      uVar3 = FUN_000dab9c(iVar6);
      *(undefined1 *)(iVar6 + 0x6d90) = 1;
      FUN_000e88fc(&local_438,0x100,uVar5,uVar9,0,uVar2,uVar3,cVar1);
      *(undefined1 *)(iVar6 + 0x6d90) = 0;
    }
  }
  FUN_000e8534(&local_438);
  switch(param_1[0x105]) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",param_1[0x106]);
    break;
  case 1:
    FUN_00038ca8(param_1 + 0x106);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x106);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x106);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x106,0);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a40();
  }
  FUN_000e8fc0(piVar8,&local_438,0);
  FUN_000e6f10(
              "HINT: if you don\'t care about these errors you may set ASAN_OPTIONS=alloc_dealloc_mismatch=0\n"
              );
  return;
}
