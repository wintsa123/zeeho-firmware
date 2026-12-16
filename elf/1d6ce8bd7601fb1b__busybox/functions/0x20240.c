// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00080ea4、FUN_0009ea1a、FUN_0009c91e、FUN_0009ca14、FUN_0001c18c，使用字符串 "header"，根据条件分支处理。
// 名称：FUN_00020240
// 地址：0x20240
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00020240(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [44];
  undefined1 auStack_1dc [60];
  undefined1 auStack_1a0 [130];
  undefined1 auStack_11e [65];
  undefined1 auStack_dd [65];
  undefined1 auStack_9c [136];

  uVar1 = FUN_00080ea4("header","w");
  if (param_3 != 0) {
    FUN_0009ea1a(0);
  }
  if (param_2 != 0) {
    FUN_0009c91e(uVar1,"profile.process = %s\n",param_2);
  }
  FUN_0009ca14("version = 0.8\n",uVar1);
  uVar2 = FUN_0001c18c();
  FUN_0009e9e4(auStack_20c);
  FUN_0009e82a(auStack_20c,auStack_208);
  FUN_0009e9d0(auStack_1dc,0x3c,"%a %b %e %H:%M:%S %Z %Y",auStack_208);
  FUN_0009c91e(uVar1,"title = Boot chart for %s (%s)\n",uVar2,auStack_1dc);
  FUN_00098c02(auStack_1a0);
  FUN_0009c91e(uVar1,"system.uname = %s %s %s %s\n",auStack_1a0,auStack_11e,auStack_dd,auStack_9c);
  uVar2 = FUN_00090936("/proc/cmdline",0);
  FUN_0009c91e(uVar1,"system.kernel.options = %s",uVar2);
  FUN_0009c61e(uVar1);
  pcVar3 = "";
  if (param_3 != 0) {
    pcVar3 = "kernel_pacct";
  }
  FUN_000974ee("tar -zcf /tmp/bootlog.tgz header %s *.log",pcVar3);
  FUN_0008881c();
  if (param_1 != 0) {
    FUN_0009f054("header");
    FUN_0009f054("proc_stat.log");
    FUN_0009f054("proc_diskstats.log");
    FUN_0009f054("proc_meminfo.log");
    FUN_0009f054("proc_ps.log");
    if (param_3 != 0) {
      FUN_0009f054("kernel_pacct");
    }
    FUN_0009eebe(param_1);
  }
  return;
}
