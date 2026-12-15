// 功能：实现 xmlDebugDumpEntities：输出日志或调试信息；调用 FUN_0005672c、FUN_00056830、fputs、xmlHashScan，使用字符串 "No entities in internal subset "，并访问全局量 DAT_000569cd，根据条件分支处理。
// 名称：xmlDebugDumpEntities
// 地址：0x579e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDebugDumpEntities(FILE *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  FILE *local_9c [31];
  int local_20;

  if (param_1 != (FILE *)0x0) {
    uVar1 = FUN_0005672c(local_9c);
    if (param_2 != 0) {
      local_9c[0] = param_1;
      FUN_00056830(uVar1,param_2);
      if ((*(int *)(param_2 + 0x2c) == 0) ||
         (iVar2 = *(int *)(*(int *)(param_2 + 0x2c) + 0x30), iVar2 == 0)) {
        fputs("No entities in internal subset\n",local_9c[0]);
      }
      else {
        if (local_20 == 0) {
          fputs("Entities in internal subset\n",local_9c[0]);
        }
        xmlHashScan(iVar2,&DAT_000569cd,local_9c);
      }
      if ((*(int *)(param_2 + 0x30) == 0) ||
         (iVar2 = *(int *)(*(int *)(param_2 + 0x30) + 0x30), iVar2 == 0)) {
        if (local_20 == 0) {
          fputs("No entities in external subset\n",local_9c[0]);
        }
      }
      else {
        if (local_20 == 0) {
          fputs("Entities in external subset\n",local_9c[0]);
        }
        xmlHashScan(iVar2,&DAT_000569cd,local_9c);
      }
    }
  }
  return;
}
