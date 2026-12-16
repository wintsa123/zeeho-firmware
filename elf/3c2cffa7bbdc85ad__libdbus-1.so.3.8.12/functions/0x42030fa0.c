// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __fxstat、getsockopt、__errno_location，操作全局量 LAB_42031006、LAB_42030fcc，根据条件分支处理，返回处理结果。
// 名称：FUN_42030fa0
// 地址：0x42030fa0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_42030fa0(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_78;
  socklen_t local_74;
  stat sStack_70;

  uVar3 = -((int)(param_2 | param_1) >> 0x1f);
  if (uVar3 != 0) {
    return 0xffffffea;
  }
  iVar1 = __fxstat(3,param_1,&sStack_70);
  if (iVar1 < 0) goto LAB_42031006;
  if ((sStack_70.st_mode & 0xf000) == 0xc000) {
    if (param_2 != 0) {
      local_74 = 4;
      local_78 = uVar3;
      iVar1 = getsockopt(param_1,1,3,&local_78,&local_74);
      if (iVar1 < 0) goto LAB_42031006;
      if (local_74 != 4) {
        return 0xffffffea;
      }
      if (param_2 != local_78) goto LAB_42030fcc;
    }
    if (param_3 < 0) {
      uVar3 = 1;
    }
    else {
      local_78 = 0;
      local_74 = 4;
      iVar1 = getsockopt(param_1,1,0x1e,&local_78,&local_74);
      if (iVar1 < 0) {
LAB_42031006:
        piVar2 = __errno_location();
        return -*piVar2;
      }
      if (local_74 != 4) {
        return 0xffffffea;
      }
      uVar3 = (uint)((local_78 == 0) == (param_3 == 0));
    }
  }
  else {
LAB_42030fcc:
    uVar3 = 0;
  }
  return uVar3;
}
