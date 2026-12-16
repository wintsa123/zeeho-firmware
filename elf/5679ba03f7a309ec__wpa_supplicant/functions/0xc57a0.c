// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000202ce、FUN_000b1260、memcpy，操作全局量 LAB_000c583a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c57a0
// 地址：0xc57a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c57a0(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,uint param_7)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  char local_4d;
  char *local_4c;
  undefined4 local_48;
  char *local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [20];

  local_4d = '\0';
  sVar1 = strlen(param_3);
  uVar3 = 0;
  local_3c = param_5;
  local_44 = &local_4d;
  local_38 = 1;
  local_40 = sVar1 + 1;
  local_4c = param_3;
  local_48 = param_4;
  do {
    if (param_7 <= uVar3) {
LAB_000c583a:
      FUN_000202ce(auStack_34,0x14);
      return 0;
    }
    if (param_7 - uVar3 < 0x14) {
      iVar2 = FUN_000b1260(param_1,param_2,3,&local_4c,&local_40,auStack_34);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      memcpy((void *)(param_6 + uVar3),auStack_34,param_7 - uVar3);
      goto LAB_000c583a;
    }
    iVar2 = FUN_000b1260(param_1,param_2,3,&local_4c,&local_40,param_6 + uVar3);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    uVar3 = uVar3 + 0x14;
    local_4d = local_4d + '\x01';
  } while( true );
}
