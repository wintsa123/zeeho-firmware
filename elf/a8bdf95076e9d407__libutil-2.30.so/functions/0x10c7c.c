// 功能：实现 logout：处理相关业务逻辑；调用 utmpname、setutent、strncpy、getutline_r、memset，使用字符串 "/var/run/utmp"，根据条件分支处理，读写参数对象字段。
// 名称：logout
// 地址：0x10c7c
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

bool logout(char *param_1)

{
  int iVar1;
  bool bVar2;
  undefined2 *local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined2 local_310 [4];
  char acStack_308 [376];
  undefined1 auStack_190 [388];

  iVar1 = utmpname("/var/run/utmp");
  if (iVar1 == -1) {
    bVar2 = false;
  }
  else {
    setutent();
    local_310[0] = 7;
    strncpy(acStack_308,param_1,0x20);
    iVar1 = getutline_r(local_310,auStack_190,&local_31c);
    if (iVar1 < 0) {
      bVar2 = false;
    }
    else {
      *(undefined4 *)(local_31c + 0x16) = 0;
      *(undefined4 *)(local_31c + 0x18) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(local_31c + 0x1a) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(local_31c + 0x1c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(local_31c + 0x1e) = 0;
      *(undefined4 *)(local_31c + 0x20) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(local_31c + 0x22) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(local_31c + 0x24) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      memset(local_31c + 0x26,0,0x100);
      __gettimeofday(&local_318,0);
      *local_31c = 8;
      *(undefined4 *)(local_31c + 0xaa) = local_318;
      *(undefined4 *)(local_31c + 0xac) = local_314;
      iVar1 = pututline();
      bVar2 = iVar1 != 0;
    }
    endutent();
  }
  return bVar2;
}
