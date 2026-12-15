// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、strlen、FUN_000202ce、FUN_000b1338、memcpy，操作全局量 LAB_000b3444，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b346a
// 地址：0xb346a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000b344c) */

undefined4
FUN_000b346a(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint __n;
  short local_90 [2];
  undefined2 local_8c [2];
  short *local_88;
  char *local_84;
  undefined4 local_80;
  undefined2 *local_7c;
  undefined4 local_78;
  size_t local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [72];

  local_78 = 2;
  local_88 = local_90;
  local_84 = param_3;
  local_74 = strlen(param_3);
  uVar3 = param_7 * 8 + 7U >> 3;
  local_6c = 2;
  sVar4 = 1;
  local_70 = param_5;
  local_7c = local_8c;
  uVar2 = 0;
  local_8c[0] = (undefined2)(param_7 * 8);
  local_80 = param_4;
  do {
    if (uVar3 <= uVar2) {
LAB_000b3444:
      FUN_000202ce(auStack_68,0x40);
      return 0;
    }
    __n = uVar3 - uVar2;
    local_90[0] = sVar4;
    if (__n < 0x40) {
      iVar1 = FUN_000b1338(param_1,param_2,4,&local_88,&local_78,auStack_68);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      memcpy((void *)(param_6 + uVar2),auStack_68,__n);
      goto LAB_000b3444;
    }
    iVar1 = FUN_000b1338(param_1,param_2,4,&local_88,&local_78,param_6 + uVar2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    sVar4 = sVar4 + 1;
    uVar2 = uVar2 + 0x40;
  } while( true );
}
