// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xdr_replymsg、sendto、sendmsg、malloc、dcgettext，使用字符串 "cache_set: victim alloc failed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e26670
// 地址：0x41e26670
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e26670(int *param_1,rpc_msg *param_2)

{
  bool_t bVar1;
  uint __n;
  uint uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  u_int uVar4;
  u_int uVar5;
  int iVar6;
  u_int *puVar7;
  u_int uVar8;
  int iVar9;
  int iVar10;
  u_int *__ptr;
  u_int uVar11;
  XDR *__xdrs;
  u_int *puVar12;
  u_int uVar13;
  u_int uVar14;
  int iVar15;
  int *piVar16;
  u_int *puVar17;
  caddr_t __addr;
  u_int uVar18;

  iVar10 = param_1[0xc];
  __xdrs = (XDR *)(iVar10 + 8);
  *(undefined4 *)(iVar10 + 8) = 0;
  (**(code **)(*(int *)(iVar10 + 0xc) + 0x14))(__xdrs,0);
  param_2->rm_xid = *(u_long *)(iVar10 + 4);
  bVar1 = xdr_replymsg(__xdrs,param_2);
  if (bVar1 != 0) {
    __n = (**(code **)(*(int *)(iVar10 + 0xc) + 0x10))(__xdrs);
    if (param_1[0x12] == 0) {
      uVar2 = sendto(*param_1,(void *)param_1[0xb],__n,0,(sockaddr *)(param_1 + 4),param_1[3]);
    }
    else {
      param_1[0xd] = param_1[0xb];
      param_1[0xe] = __n;
      uVar2 = sendmsg(*param_1,(msghdr *)(param_1 + 0xf),0);
    }
    if (uVar2 == __n) {
      uVar2 = ~__n >> 0x1f;
      if (*(int *)(iVar10 + 0x1b0) == 0) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        return 1;
      }
      puVar17 = (u_int *)param_1[0xc];
      piVar16 = (int *)puVar17[0x6c];
      puVar12 = *(u_int **)(piVar16[2] + piVar16[3] * 4);
      if (puVar12 == (u_int *)0x0) {
        __ptr = malloc(0x2c);
        if (__ptr == (u_int *)0x0) {
          uVar3 = dcgettext(&_libc_intl_domainname,"cache_set: victim alloc failed",5);
          FUN_41db7a70(0,"%s\n",uVar3);
          return 1;
        }
        uVar4 = *puVar17;
        __addr = malloc(uVar4);
        if (__addr == (caddr_t)0x0) {
          free(__ptr);
          uVar3 = dcgettext(&_libc_intl_domainname,"cache_set: could not allocate new rpc_buffer",5)
          ;
          FUN_41db7a70(0,"%s\n",uVar3);
          return 1;
        }
      }
      else {
        FUN_41e2f064(*puVar12,*piVar16 << 2);
        __ptr = *(u_int **)(piVar16[1] + extraout_r1 * 4);
        puVar7 = (u_int *)(piVar16[1] + extraout_r1 * 4);
        while( true ) {
          if (__ptr == (u_int *)0x0) {
            uVar3 = dcgettext(&_libc_intl_domainname,"cache_set: victim not found",5);
            FUN_41db7a70(0,"%s\n",uVar3);
            return 1;
          }
          if (puVar12 == __ptr) break;
          puVar7 = __ptr + 10;
          __ptr = (u_int *)__ptr[10];
        }
        __addr = (caddr_t)__ptr[8];
        *puVar7 = __ptr[10];
        uVar4 = *puVar17;
      }
      uVar13 = param_1[0xb];
      __ptr[9] = __n;
      __ptr[8] = uVar13;
      param_1[0xb] = (int)__addr;
      xdrmem_create((XDR *)(puVar17 + 2),__addr,uVar4,XDR_ENCODE);
      uVar14 = puVar17[1];
      uVar11 = piVar16[6];
      uVar4 = piVar16[7];
      uVar13 = piVar16[8];
      uVar5 = piVar16[9];
      uVar8 = piVar16[10];
      iVar10 = **(int **)(param_1[0xc] + 0x1b0);
      uVar18 = piVar16[5];
      *__ptr = uVar14;
      __ptr[1] = uVar11;
      uVar11 = piVar16[4];
      __ptr[2] = uVar18;
      __ptr[3] = uVar11;
      __ptr[4] = uVar4;
      __ptr[5] = uVar13;
      __ptr[6] = uVar5;
      __ptr[7] = uVar8;
      FUN_41e2f064(uVar14,iVar10 << 2);
      iVar9 = piVar16[1];
      iVar15 = piVar16[2];
      iVar6 = piVar16[3];
      iVar10 = *piVar16;
      __ptr[10] = *(u_int *)(iVar9 + extraout_r1_00 * 4);
      *(u_int **)(iVar9 + extraout_r1_00 * 4) = __ptr;
      *(u_int **)(iVar15 + iVar6 * 4) = __ptr;
      FUN_41e2f064(iVar6 + 1,iVar10);
      piVar16[3] = extraout_r1_01;
      return 1;
    }
  }
  return 0;
}
