// 功能：实现 inet6_opt_append：设置、写入或发送数据；调用 FUN_41e2f314、memset，操作全局量 LAB_41e19be6，根据条件分支处理，返回处理结果。
// 名称：inet6_opt_append
// 地址：0x41e19b44
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_opt_append(void *__extbuf,socklen_t __extlen,int __offset,uint8_t __type,socklen_t __len,
                    uint8_t __align,void **__databufp)

{
  int extraout_r1;
  undefined1 extraout_r3;
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = __offset;
  if (1 < (uint)__offset) {
    uVar4 = (uint)__type;
  }
  uVar2 = (uint)__align;
  if ((((__len < 0x100 && 1 < uVar4) && (uVar4 = uVar2 - 1, (uVar4 & 0xff) < 8)) &&
      ((uVar2 & uVar4) == 0)) && (uVar2 <= __len)) {
    FUN_41e2f314(__offset + 2,uVar2);
    uVar4 = uVar2 - extraout_r1 & uVar4;
    if (__extbuf != (void *)0x0) {
      if (__extlen < __offset + 2 + uVar4 + __len) goto LAB_41e19be6;
      uVar1 = extraout_r3;
      if (uVar4 == 1) {
        uVar1 = 0;
      }
      if (uVar4 == 1) {
        *(undefined1 *)((int)__extbuf + __offset) = uVar1;
      }
      else if (uVar4 != 0) {
        *(undefined1 *)((int)__extbuf + __offset) = 1;
        *(char *)((int)__extbuf + __offset + 1) = (char)(uVar4 - 2);
        memset((void *)((int)__extbuf + __offset + 2),0,uVar4 - 2 & 0xff);
      }
      iVar3 = uVar4 + __offset;
      *(uint8_t *)((int)__extbuf + iVar3) = __type;
      *(char *)((int)__extbuf + iVar3 + 1) = (char)__len;
      *__databufp = (void *)((int)__extbuf + iVar3 + 2);
    }
    iVar3 = __len + 2 + uVar4 + __offset;
  }
  else {
LAB_41e19be6:
    iVar3 = -1;
  }
  return iVar3;
}
