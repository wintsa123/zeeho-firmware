// 功能：实现 recvfrom_flags：中止执行流程或报告断言失败；调用 recvmsg、memset、__assert_fail，使用字符串 "src/mDNSPosix/mDNSUNP.c"，根据条件分支处理，包含循环遍历。
// 名称：recvfrom_flags
// 地址：0x1484d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ssize_t recvfrom_flags(int param_1,void *param_2,size_t param_3,uint *param_4,void *param_5,
                      socklen_t *param_6,undefined2 *param_7,undefined1 *param_8)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  uint *puVar5;
  iovec local_44c;
  msghdr local_444;
  uint local_428 [257];

  *param_8 = 0xff;
  local_444.msg_namelen = *param_6;
  local_444.msg_iov = &local_44c;
  local_444.msg_controllen = 0x400;
  local_444.msg_control = local_428;
  local_444.msg_iovlen = 1;
  local_444.msg_flags = 0;
  local_444.msg_name = param_5;
  local_44c.iov_base = param_2;
  local_44c.iov_len = param_3;
  sVar3 = recvmsg(param_1,&local_444,*param_4);
  iVar2 = local_444.msg_flags;
  sVar1 = local_444.msg_controllen;
  if (-1 < sVar3) {
    *param_6 = local_444.msg_namelen;
    if (param_7 == (undefined2 *)0x0) {
      *param_4 = local_444.msg_flags;
    }
    else {
      memset(param_7,0,0x24);
      *(undefined4 *)(param_7 + 8) = 0xffffffff;
      *param_4 = iVar2;
      if (((0xb < sVar1) && ((iVar2 & 8U) == 0)) && (local_444.msg_control != (uint *)0x0)) {
        uVar4 = *(uint *)((int)local_444.msg_control + 4);
        puVar5 = local_444.msg_control;
        while (uVar4 == 0) {
          uVar4 = puVar5[2];
          if (uVar4 == 8) {
            *param_7 = 2;
            uVar4 = puVar5[5];
            param_7[1] = 0;
            *(uint *)(param_7 + 2) = uVar4;
            *(uint *)(param_7 + 8) = puVar5[3];
          }
          else if (uVar4 == 0xc) {
            *param_8 = (char)puVar5[3];
          }
          else {
            if (uVar4 != 2) break;
            *param_8 = (char)puVar5[3];
          }
          if (*puVar5 < 0xc) {
            return sVar3;
          }
          puVar5 = (uint *)((int)puVar5 + (*puVar5 + 3 & 0xfffffffc));
          if ((uint *)((int)local_444.msg_control + local_444.msg_controllen) < puVar5 + 3) {
            return sVar3;
          }
          if ((uint *)((int)local_444.msg_control + local_444.msg_controllen) <
              (uint *)((*puVar5 + 3 & 0xfffffffc) + (int)puVar5)) {
            return sVar3;
          }
          uVar4 = puVar5[1];
        }
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","src/mDNSPosix/mDNSUNP.c",0x299,"recvfrom_flags");
      }
    }
  }
  return sVar3;
}
