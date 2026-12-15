// 功能：实现 faccessat：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt、__fxstatat64、getuid、geteuid，根据条件分支处理，返回处理结果。
// 名称：faccessat
// 地址：0x41dfd7a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int faccessat(int __fd,char *__file,int __type,int __flag)

{
  __gid_t _Var1;
  int iVar2;
  __uid_t _Var3;
  __gid_t _Var4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_80;

  if ((__flag & 0xfffffcffU) == 0) {
    if ((__flag == 0) || ((__flag & 0xfffffdffU) == 0 && __libc_enable_secure == 0)) {
      uVar7 = FUN_41d88d10(__fd,__file,__type);
      if (0xfffff000 < uVar7) {
        iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar2 = -uVar7;
        uVar7 = 0xffffffff;
        *(int *)((undefined *)0x8 + iVar5) = iVar2;
      }
    }
    else {
      iVar2 = __fxstatat64(3,__fd,__file,&sStack_80,__flag & 0x100);
      if (iVar2 == 0) {
        uVar8 = __type & 7;
        uVar7 = 0;
        if (uVar8 != 0) {
          if ((__flag & 0x200U) == 0) {
            _Var3 = getuid();
          }
          else {
            _Var3 = geteuid();
          }
          _Var1 = sStack_80.st_gid;
          if ((_Var3 != 0) || ((__type << 0x1f < 0 && ((sStack_80.st_mode & 0x49) == 0)))) {
            if (sStack_80.st_uid == _Var3) {
              uVar6 = (sStack_80.st_mode & uVar8 << 6) >> 6;
            }
            else {
              if ((__flag & 0x200U) == 0) {
                _Var4 = getgid();
              }
              else {
                _Var4 = getegid();
              }
              if ((_Var1 == _Var4) || (iVar2 = group_member(sStack_80.st_gid), iVar2 != 0)) {
                uVar6 = (sStack_80.st_mode & uVar8 << 3) >> 3;
              }
              else {
                uVar6 = sStack_80.st_mode & uVar8;
              }
            }
            if (uVar6 != uVar8) {
              iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              uVar7 = 0xffffffff;
              *(undefined4 *)((undefined *)0x8 + iVar2) = 0xd;
            }
          }
        }
      }
      else {
        uVar7 = 0xffffffff;
      }
    }
  }
  else {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar7 = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
  }
  return uVar7;
}
