// 功能：实现 sqlite3_file_control：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_000199b0、sqlite3_mutex_leave、FUN_0001f48c、FUN_0001f4c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_file_control
// 地址：0x1f5c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_file_control(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 *puVar9;

  puVar9 = param_4;
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  iVar2 = FUN_000199b0(param_1,param_2);
  if (iVar2 == 0) {
    sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
    return 1;
  }
  if (*(char *)(iVar2 + 9) != '\0') {
    FUN_0001f48c();
  }
  bVar8 = param_3 == 7;
  if (bVar8) {
    param_3 = 0;
  }
  puVar4 = (undefined4 *)**(int **)(iVar2 + 4);
  piVar3 = (int *)puVar4[0x10];
  if (bVar8) {
    *param_4 = piVar3;
  }
  else {
    if (param_3 == 0x1b) {
      param_3 = 0;
      *param_4 = *puVar4;
      cVar1 = *(char *)(iVar2 + 9);
      goto joined_r0x0001f654;
    }
    if (param_3 == 0x1c) {
      uVar7 = puVar4[0x11];
      if (puVar4[0x36] != 0) {
        uVar7 = *(undefined4 *)(puVar4[0x36] + 8);
      }
      *param_4 = uVar7;
      param_3 = 0;
      cVar1 = *(char *)(iVar2 + 9);
      goto joined_r0x0001f654;
    }
    if (*piVar3 == 0) {
      param_3 = 0xc;
    }
    else {
      pcVar5 = *(code **)(*piVar3 + 0x28);
      param_3 = (*pcVar5)(piVar3,param_3,param_4,pcVar5,puVar9);
    }
  }
  cVar1 = *(char *)(iVar2 + 9);
joined_r0x0001f654:
  if ((cVar1 == '\0') ||
     (iVar6 = *(int *)(iVar2 + 0xc) + -1, *(int *)(iVar2 + 0xc) = iVar6, iVar6 != 0)) {
    sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
    return param_3;
  }
  FUN_0001f4c8(iVar2);
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return param_3;
}
