// 功能：实现 inet6_option_find：查询、读取或获取所需数据；操作全局量 LAB_41e19740、LAB_41e19756，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：inet6_option_find
// 地址：0x41e196dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_option_find(cmsghdr *__cmsg,uint8_t **__tptrp,int __type)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;

  if (((__cmsg->cmsg_level != 0x29) || (__cmsg->cmsg_type != 0x36 && __cmsg->cmsg_type != 0x3b)) ||
     (__cmsg->cmsg_len < 0xe)) {
    return -1;
  }
  uVar4 = (uint)*(byte *)((int)&__cmsg[1].cmsg_len + 1);
  if (uVar4 * 8 + 0x14 <= __cmsg->cmsg_len) {
    pbVar3 = *__tptrp;
    piVar5 = &__cmsg[1].cmsg_type + uVar4 * 2;
    if (pbVar3 == (byte *)0x0) {
      pbVar3 = (byte *)((int)&__cmsg[1].cmsg_len + 2);
LAB_41e19740:
      do {
        while( true ) {
          pbVar2 = pbVar3 + 2;
          pbVar1 = pbVar3;
joined_r0x41e19766:
          if (piVar5 <= pbVar1) {
            return -1;
          }
          if (*pbVar1 == 0) break;
          if (piVar5 < pbVar2) {
            return -1;
          }
          pbVar3 = pbVar1 + pbVar1[1] + 2;
          if (piVar5 < pbVar3) {
            return -1;
          }
          if ((uint)*pbVar1 == __type) goto LAB_41e19756;
        }
        pbVar3 = pbVar1 + 1;
      } while (__type != 0);
LAB_41e19756:
      *__tptrp = pbVar1;
      return 0;
    }
    pbVar1 = (byte *)((int)&__cmsg[1].cmsg_len + 2);
    bVar6 = pbVar3 <= pbVar1;
    if (pbVar1 <= pbVar3) {
      bVar6 = piVar5 <= pbVar3;
    }
    if (!bVar6) {
      if (*pbVar3 == 0) {
        pbVar2 = pbVar3 + 3;
        pbVar1 = pbVar3 + 1;
        goto joined_r0x41e19766;
      }
      if ((pbVar3 + 2 <= piVar5) && (pbVar3 = pbVar3 + pbVar3[1] + 2, pbVar3 <= piVar5))
      goto LAB_41e19740;
    }
  }
  return -1;
}
