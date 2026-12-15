// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0008b908、FUN_00097910、FUN_000907ae、FUN_0008603c，使用字符串 "/dev/log"，根据条件分支处理，返回处理结果。
// 名称：FUN_00049f44
// 地址：0x49f44
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00049f44(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_78;
  undefined1 auStack_76 [110];

  FUN_0008b6e8(&local_78,0,0x6e);
  local_78 = 1;
  FUN_0008b908(auStack_76,"/dev/log");
  iVar1 = FUN_00097910("/dev/log");
  if (iVar1 != 0) {
    FUN_000907ae(auStack_76,iVar1,0x6c);
    FUN_0008603c(iVar1);
  }
  FUN_0009f054(auStack_76);
  uVar2 = FUN_00080d04(1,2,0);
  FUN_00080cf0(uVar2,&local_78,0x6e);
  FUN_0009c11a("/dev/log",0x1b6);
  return uVar2;
}
