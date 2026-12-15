// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、strlen、FUN_000202ce、FUN_000b12f0、memcpy，操作全局量 LAB_000b3366，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b338e
// 地址：0xb338e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000b336e) */

undefined4
FUN_000b338e(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint __n;
  short local_80 [2];
  undefined2 local_7c [2];
  short *local_78;
  char *local_74;
  undefined4 local_70;
  undefined2 *local_6c;
  undefined4 local_68;
  size_t local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [56];

  local_68 = 2;
  local_78 = local_80;
  local_74 = param_3;
  local_64 = strlen(param_3);
  uVar3 = param_7 * 8 + 7U >> 3;
  local_5c = 2;
  sVar4 = 1;
  local_60 = param_5;
  local_6c = local_7c;
  uVar2 = 0;
  local_7c[0] = (undefined2)(param_7 * 8);
  local_70 = param_4;
  do {
    if (uVar3 <= uVar2) {
LAB_000b3366:
      FUN_000202ce(auStack_58);
      return 0;
    }
    __n = uVar3 - uVar2;
    local_80[0] = sVar4;
    if (__n < 0x30) {
      iVar1 = FUN_000b12f0(param_1,param_2,4,&local_78,&local_68,auStack_58);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      memcpy((void *)(param_6 + uVar2),auStack_58,__n);
      goto LAB_000b3366;
    }
    iVar1 = FUN_000b12f0(param_1,param_2,4,&local_78,&local_68,param_6 + uVar2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    sVar4 = sVar4 + 1;
    uVar2 = uVar2 + 0x30;
  } while( true );
}
