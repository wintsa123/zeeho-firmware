// 功能：实现 xmlDebugDumpDTD：输出日志或调试信息；调用 fwrite、FUN_0006319c、FUN_00063354，使用字符串 "DTD is NULL "，根据条件分支处理，包含循环遍历。
// 名称：xmlDebugDumpDTD
// 地址：0x641b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDebugDumpDTD(FILE *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 local_a4;
  undefined1 local_a0 [100];
  undefined1 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_1 == (FILE *)0x0) {
    param_1 = stdout;
  }
  puVar1 = (undefined1 *)((int)&local_a4 + 3);
  local_38 = 0;
  local_28 = 0;
  uStack_24 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_2c = 0;
  local_20 = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0x20;
  } while (puVar1 != local_a0 + 99);
  local_3c = 0;
  local_1c = 1;
  local_a4 = param_1;
  if (param_2 == 0) {
    fwrite("DTD is NULL\n",1,0xc,param_1);
    return;
  }
  FUN_0006319c(&local_a4,param_2);
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 == 0) {
    fwrite("    DTD is empty\n",1,0x11,local_a4);
    return;
  }
  local_38 = local_38 + 1;
  do {
    FUN_00063354(&local_a4,iVar2);
    iVar2 = *(int *)(iVar2 + 0x18);
  } while (iVar2 != 0);
  return;
}
