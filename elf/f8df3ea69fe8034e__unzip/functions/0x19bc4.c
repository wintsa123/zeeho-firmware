// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xstat、__lxstat、FUN_0001ec54、FUN_00019acc、FUN_00018790，使用字符串 "with no real file"，并访问全局量 DAT_000d1960，根据条件分支处理。
// 名称：FUN_00019bc4
// 地址：0x19bc4
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_00019bc4(char *param_1)

{
  int iVar1;
  char *param2;
  char *param3;
  code *pcVar2;
  undefined1 auStack_1c [4];
  int local_18;

  iVar1 = __xstat(3,param_1,(stat *)&DAT_000d1960);
  if (iVar1 == 0) {
    iVar1 = __lxstat(3,param_1,(stat *)&DAT_000d1960);
    pcVar2 = DAT_000d2aec;
    if ((iVar1 != 0) || ((DAT_000d1970 & 0xf000) != 0xa000)) {
      if ((DAT_000d18ec == 0) ||
         (iVar1 = FUN_0001ec54(DAT_000d18ec,DAT_000d190c,0,DAT_000d18fc,auStack_1c,0),
         -1 < iVar1 << 0x1f)) {
        iVar1 = DAT_000d19a0;
        if (DAT_000d19a0 << 0x1f < 0) {
          iVar1 = DAT_000d19a0 + 1;
        }
        local_18 = FUN_00019acc(DAT_000d18fc);
      }
      else {
        iVar1 = DAT_000d19a0;
      }
      return (uint)(local_18 <= iVar1);
    }
    if ((DAT_00041820 != 0) || (DAT_00041874 == 1)) {
      return 0;
    }
    param2 = (char *)FUN_00018790(param_1,&DAT_000c98b0,0x4000);
    param3 = "";
  }
  else {
    iVar1 = __lxstat(3,param_1,(stat *)&DAT_000d1960);
    pcVar2 = DAT_000d2aec;
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (DAT_00041820 != 0) {
      return 0;
    }
    if (DAT_00041874 == 1) {
      return 0;
    }
    param2 = (char *)FUN_00018790(param_1,&DAT_000c98b0,0x4000);
    param3 = " with no real file";
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%s exists and is a symbolic link%s.\n",param2,param3);
  (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  return 0;
}
