// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000b1338、memcpy、FUN_000202ce、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b307c
// 地址：0xb307c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b307c(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,void *param_6,size_t param_7)

{
  size_t sVar1;
  int iVar2;
  void *__dest;
  size_t __n;
  char local_89;
  undefined1 *local_88;
  char *local_84;
  undefined4 local_80;
  char *local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [68];

  local_89 = '\x01';
  local_78 = 0x40;
  local_88 = auStack_68;
  if (param_3 == (char *)0x0) {
    local_84 = "";
    local_74 = 0;
  }
  else {
    local_84 = param_3;
    sVar1 = strlen(param_3);
    local_74 = sVar1 + 1;
  }
  local_70 = param_5;
  local_7c = &local_89;
  local_6c = 1;
  local_80 = param_4;
  iVar2 = FUN_000b1338(param_1,param_2,3,&local_84,&local_74,auStack_68);
  if (-1 < iVar2) {
    sVar1 = 0;
    do {
      __n = param_7 - sVar1;
      __dest = (void *)((int)param_6 + sVar1);
      if (0x3f < __n) {
        __n = 0x40;
      }
      sVar1 = sVar1 + __n;
      memcpy(__dest,auStack_68,__n);
      if (param_7 == sVar1) {
        FUN_000202ce(auStack_68,0x40);
        return 0;
      }
      if (local_89 == -1) break;
      local_89 = local_89 + '\x01';
      iVar2 = FUN_000b1338(param_1,param_2,4,&local_88,&local_78,auStack_68);
    } while (-1 < iVar2);
    memset(param_6,0,param_7);
    FUN_000202ce(auStack_68,0x40);
  }
  return 0xffffffff;
}
