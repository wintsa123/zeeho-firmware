// 功能：实现 authunix_create_default：中止执行流程或报告断言失败；调用 gethostname、geteuid、coprocessor_movefromRt、getegid、getgroups，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：authunix_create_default
// 地址：0x41e23d3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authunix_create_default(void)

{
  bool bVar1;
  int iVar2;
  __uid_t __uid;
  __gid_t __gid;
  uint __size;
  int iVar3;
  AUTH *pAVar4;
  bool bVar5;
  __gid_t *__list;
  undefined4 *puVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_130 [8];
  char acStack_128 [255];
  undefined1 local_29;

  puVar6 = (undefined4 *)local_130;
  iVar2 = gethostname(acStack_128,0xff);
  if (iVar2 != -1) {
    local_29 = 0;
    __uid = geteuid();
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    __gid = getegid();
    bVar1 = false;
    while( true ) {
      __size = getgroups(0,(__gid_t *)0x0);
      bVar5 = (bool)(bVar1 ^ 1);
      if (0xff < __size) {
        bVar5 = false;
      }
      if (bVar5) {
        iVar3 = -(__size * 4 + 7 & 0xfffffff8);
        __list = (__gid_t *)((int)puVar6 + iVar3 + 8);
        puVar6 = (undefined4 *)((int)puVar6 + iVar3);
      }
      else {
        __list = malloc(__size << 2);
        if (__list == (__gid_t *)0x0) {
          return (AUTH *)0x0;
        }
      }
      iVar3 = getgroups(__size,__list);
      if (iVar3 != -1) {
        if (0xf < iVar3) {
          iVar3 = 0x10;
        }
        *puVar6 = __list;
        if (0xff < __size) {
          bVar1 = true;
        }
        pAVar4 = authunix_create(acStack_128,__uid,__gid,iVar3,(__gid_t *)*puVar6);
        if (bVar1) {
          free(__list);
          return pAVar4;
        }
        return pAVar4;
      }
      if (*(int *)((undefined *)0x8 + iVar2) != 0x16) break;
      bVar5 = bVar1;
      if (0xff < __size) {
        bVar5 = true;
      }
      bVar1 = true;
      if (bVar5) {
        free(__list);
        bVar1 = bVar5;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
