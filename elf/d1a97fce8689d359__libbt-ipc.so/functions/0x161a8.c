// 功能：实现 print_uuid：输出日志或调试信息；调用 memcpy、memset、builtin_strncpy、strlen、sprintf，使用字符串 "print_uuid"，根据条件分支处理，包含循环遍历。
// 名称：print_uuid
// 地址：0x161a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* print_uuid(BTSrvEirUuid_) */

void print_uuid(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  byte *__dest;
  byte *pbVar3;
  byte local_52c [248];
  char local_434 [1024];
  int local_34;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  __dest = local_52c;
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  memcpy(__dest,&local_10,0xf1);
  local_34 = __stack_chk_guard;
  memset(local_434,0,0x400);
  builtin_strncpy(local_434,"print_uuid",0xb);
  if (local_52c[0] != 0) {
    pbVar3 = __dest + local_52c[0];
    do {
      sVar1 = strlen(local_434);
      __dest = __dest + 1;
      sprintf(local_434 + sVar1,":%02x",(uint)*__dest);
    } while (__dest != pbVar3);
  }
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s",local_434);
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
