// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000b12f0、memcpy、FUN_000202ce、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b2fac
// 地址：0xb2fac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b2fac(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,void *param_6,size_t param_7)

{
  size_t sVar1;
  int iVar2;
  void *__dest;
  size_t __n;
  char local_79;
  undefined1 *local_78;
  char *local_74;
  undefined4 local_70;
  char *local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [52];

  local_79 = '\x01';
  local_68 = 0x30;
  local_78 = auStack_58;
  if (param_3 == (char *)0x0) {
    local_74 = "";
    local_64 = 0;
  }
  else {
    local_74 = param_3;
    sVar1 = strlen(param_3);
    local_64 = sVar1 + 1;
  }
  local_60 = param_5;
  local_6c = &local_79;
  local_5c = 1;
  local_70 = param_4;
  iVar2 = FUN_000b12f0(param_1,param_2,3,&local_74,&local_64,auStack_58);
  if (-1 < iVar2) {
    sVar1 = 0;
    do {
      __n = param_7 - sVar1;
      __dest = (void *)((int)param_6 + sVar1);
      if (0x2f < __n) {
        __n = 0x30;
      }
      sVar1 = sVar1 + __n;
      memcpy(__dest,auStack_58,__n);
      if (param_7 == sVar1) {
        FUN_000202ce(auStack_58,0x30);
        return 0;
      }
      if (local_79 == -1) break;
      local_79 = local_79 + '\x01';
      iVar2 = FUN_000b12f0(param_1,param_2,4,&local_78,&local_68,auStack_58);
    } while (-1 < iVar2);
    memset(param_6,0,param_7);
    FUN_000202ce(auStack_58,0x30);
  }
  return 0xffffffff;
}
