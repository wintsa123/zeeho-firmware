// 功能：内部函数：中止执行流程或报告断言失败；调用 recvmsg、__cmsg_nxthdr、__assert_fail，使用字符串 "mDNSUNP.c"，并访问全局量 LAB_000135dc，根据条件分支处理。
// 名称：FUN_00013534
// 地址：0x13534
// 组件：mdnsd
// 反编译器：Ghidra 12.2

ssize_t FUN_00013534(int param_1,void *param_2,size_t param_3,uint *param_4,void *param_5,
                    socklen_t *param_6,undefined4 *param_7,undefined1 *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  cmsghdr *__cmsg;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  size_t sVar8;
  bool bVar9;
  iovec local_444;
  msghdr local_43c;
  cmsghdr acStack_420 [85];

  *param_8 = 0xff;
  local_43c.msg_control = acStack_420;
  local_43c.msg_controllen = 0x400;
  local_43c.msg_flags = 0;
  local_43c.msg_name = param_5;
  local_43c.msg_namelen = *param_6;
  local_43c.msg_iov = &local_444;
  local_43c.msg_iovlen = 1;
  local_444.iov_base = param_2;
  local_444.iov_len = param_3;
  sVar4 = recvmsg(param_1,&local_43c,*param_4);
  if (-1 < sVar4) {
    *param_6 = local_43c.msg_namelen;
    if (param_7 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *param_7 = 0;
      param_7[1] = uVar1;
      param_7[2] = uVar2;
      param_7[3] = uVar3;
      param_7[4] = 0;
      param_7[5] = uVar1;
      param_7[6] = uVar2;
      param_7[7] = uVar3;
      param_7[8] = 0;
      param_7[9] = uVar1;
      param_7[10] = uVar2;
      param_7[0xb] = uVar3;
      param_7[7] = 0xffffffff;
    }
    *param_4 = local_43c.msg_flags;
    if (((0xb < local_43c.msg_controllen) && ((local_43c.msg_flags & 8U) == 0)) &&
       (param_7 != (undefined4 *)0x0)) {
      for (__cmsg = local_43c.msg_control; __cmsg != (cmsghdr *)0x0;
          __cmsg = __cmsg_nxthdr(&local_43c,__cmsg)) {
        if (__cmsg->cmsg_level == 0) {
          iVar5 = __cmsg->cmsg_type;
          if (iVar5 == 8) {
            *(undefined2 *)param_7 = 2;
            iVar5 = __cmsg[1].cmsg_type;
            *(undefined2 *)((int)param_7 + 2) = 0;
            param_7[1] = iVar5;
            sVar8 = __cmsg[1].cmsg_len;
            goto LAB_000135dc;
          }
          if (iVar5 == 0xc) {
            uVar7 = (undefined1)__cmsg[1].cmsg_len;
          }
          else {
            bVar9 = iVar5 == 2;
LAB_000135f8:
            if (!bVar9) {
LAB_00013624:
                    /* WARNING: Subroutine does not return */
              __assert_fail("0","mDNSUNP.c",0x299,"recvfrom_flags");
            }
            uVar7 = (undefined1)__cmsg[1].cmsg_len;
          }
          *param_8 = uVar7;
        }
        else {
          if (__cmsg->cmsg_level != 0x29) goto LAB_00013624;
          if (__cmsg->cmsg_type != 2) {
            bVar9 = __cmsg->cmsg_type == 8;
            goto LAB_000135f8;
          }
          *(undefined2 *)param_7 = 10;
          iVar5 = __cmsg[1].cmsg_level;
          iVar6 = __cmsg[1].cmsg_type;
          sVar8 = __cmsg[2].cmsg_len;
          param_7[2] = __cmsg[1].cmsg_len;
          param_7[3] = iVar5;
          param_7[4] = iVar6;
          param_7[5] = sVar8;
          param_7[1] = 0;
          param_7[6] = 0;
          *(undefined2 *)((int)param_7 + 2) = 0;
          sVar8 = __cmsg[2].cmsg_level;
LAB_000135dc:
          param_7[7] = sVar8;
        }
      }
    }
  }
  return sVar4;
}
