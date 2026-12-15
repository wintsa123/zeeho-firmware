// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e8f74、FUN_000e6ef0、FUN_00038540、FUN_000e6f10、d，使用字符串 "ERROR: AddressSanitizer: attempting %s on %p …"，并访问全局量 DAT_000fff88，根据条件分支处理。
// 名称：FUN_00039b5c
// 地址：0x39b5c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00039b5c(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  iVar2 = FUN_000e8f74();
  if (iVar2 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    iVar2 = param_1[0x103];
    FUN_00038540(&local_438,param_1[0x101]);
    FUN_000e6f10("ERROR: AddressSanitizer: attempting %s on %p in thread %s:\n",param_1 + 1,iVar2,
                 &local_438);
    puVar5 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    iVar2 = param_1[0x103];
    FUN_00038540(&local_438,param_1[0x101]);
    FUN_000e6f10("ERROR: AddressSanitizer: attempting %s on %p in thread %s:\n",param_1 + 1,iVar2,
                 &local_438);
    puVar5 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar5);
  if ((*param_1 != 0) && (DAT_0015ae8d != '\0')) {
    FUN_000e6ef0("SCARINESS: %d (%s)\n",*param_1,param_1 + 1);
  }
  cVar1 = DAT_001899b9;
  local_438 = auStack_42c;
  local_2c = 0;
  uStack_434 = 0;
  local_430 = 0;
  uVar7 = ((undefined4 *)param_1[0x102])[0x103];
  uVar6 = **(undefined4 **)param_1[0x102];
  if (DAT_0015e9ec != 0) {
    iVar2 = FUN_000dbd74();
    if (iVar2 == 0) {
      if (cVar1 == '\0') {
        FUN_000e88fc(&local_438,0x100,uVar6,uVar7,0,0,0,0);
      }
    }
    else if (*(char *)(iVar2 + 0x6d90) == '\0') {
      uVar3 = FUN_000dab68();
      uVar4 = FUN_000dab9c(iVar2);
      *(undefined1 *)(iVar2 + 0x6d90) = 1;
      FUN_000e88fc(&local_438,0x100,uVar6,uVar7,0,uVar3,uVar4,cVar1);
      *(undefined1 *)(iVar2 + 0x6d90) = 0;
    }
  }
  FUN_000e8534(&local_438);
  FUN_000395ac(param_1 + 0x103);
  FUN_000e8fc0(param_1 + 1,&local_438,0);
  return;
}
