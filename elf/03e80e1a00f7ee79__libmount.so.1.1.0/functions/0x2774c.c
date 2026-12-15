// 功能：实现 mnt_context_get_excode：查询、读取或获取所需数据；调用 bindtextdomain、FUN_0002d7fc、FUN_00030638、dcgettext、FUN_000276e0，使用字符串 "util-linux"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_get_excode
// 地址：0x2774c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_get_excode(int *param_1,int param_2,char *param_3,undefined4 param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  int iVar2;

  if ((param_3 == (char *)0x0) ||
     (*param_3 = '\0', (int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0)) {
    iVar2 = *param_1;
  }
  else {
    bindtextdomain("util-linux",
                   "/home6/l.wang/ThirdPartySource/prebuilt_1118/prebuiltsrc/thirdparty/utils-linux-2.36/_install//usr/local/share/locale"
                  );
    iVar2 = *param_1;
    *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 1;
  }
  if (iVar2 == 1) {
    uVar1 = FUN_0002d7fc(param_1,param_2,param_3,param_4);
  }
  else if (iVar2 == 2) {
    uVar1 = FUN_00030638(param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = dcgettext("util-linux","operation failed: %m",5);
      uVar1 = FUN_000276e0(param_2,param_3,param_4,uVar1);
    }
  }
  param0 = stderr;
  if (-1 < DAT_00058808 << 0x16) {
    return uVar1;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
  if (param_3 == (char *)0x0) {
    param_3 = "<no-message>";
  }
  FUN_000264f4(param_1,"excode: rc=%d message=\"%s\"",uVar1,param_3);
  return uVar1;
}
