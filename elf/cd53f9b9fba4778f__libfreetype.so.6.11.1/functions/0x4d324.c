// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4、FUN_0004d1f4、FUN_0004d150、FUN_0004d054，操作全局量 LAB_0004d3a6、LAB_0004d372，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d324
// 地址：0x4d324
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d324(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *local_1c [2];

  uVar5 = *(undefined4 *)(param_1 + 8);
  param_2[2] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  puVar2 = (undefined4 *)FUN_0004cff4(param_1,uVar5);
  local_1c[0] = (char *)*puVar2;
  pcVar6 = (char *)puVar2[2];
  if (pcVar6 <= local_1c[0]) {
    return;
  }
  cVar1 = *local_1c[0];
  *param_2 = local_1c[0];
  if (cVar1 == '[') {
    local_1c[0] = local_1c[0] + 1;
    param_2[2] = 3;
    *puVar2 = local_1c[0];
    puVar4 = (undefined4 *)FUN_0004cff4(puVar2,pcVar6);
    local_1c[0] = (char *)*puVar4;
    if (local_1c[0] < pcVar6) {
      iVar3 = 1;
      do {
        if (puVar2[3] != 0) goto LAB_0004d3a6;
        if (*local_1c[0] == '[') {
          iVar3 = iVar3 + 1;
        }
        else if ((*local_1c[0] == ']') && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          local_1c[0] = local_1c[0] + 1;
          param_2[1] = local_1c[0];
          goto LAB_0004d372;
        }
        *puVar2 = local_1c[0];
        FUN_0004d1f4(puVar2);
        FUN_0004cff4(puVar2,puVar2[2]);
        local_1c[0] = (char *)*puVar2;
      } while (local_1c[0] < pcVar6);
    }
LAB_0004d400:
    pcVar6 = (char *)param_2[1];
  }
  else {
    if (cVar1 == '{') {
      param_2[2] = 3;
      iVar3 = FUN_0004d150(local_1c,pcVar6);
    }
    else {
      if (cVar1 != '(') {
        if (*local_1c[0] == '/') {
          uVar5 = 4;
        }
        else {
          uVar5 = 1;
        }
        param_2[2] = uVar5;
        FUN_0004d1f4();
        local_1c[0] = (char *)*puVar2;
        if (puVar2[3] == 0) {
          param_2[1] = local_1c[0];
          pcVar6 = local_1c[0];
          goto joined_r0x0004d370;
        }
        goto LAB_0004d400;
      }
      param_2[2] = 2;
      iVar3 = FUN_0004d054(local_1c,pcVar6);
    }
    if (iVar3 == 0) {
      param_2[1] = local_1c[0];
      pcVar6 = local_1c[0];
    }
    else {
LAB_0004d3a6:
      pcVar6 = (char *)param_2[1];
    }
  }
joined_r0x0004d370:
  if (pcVar6 == (char *)0x0) {
    *param_2 = 0;
    param_2[2] = 0;
  }
LAB_0004d372:
  *puVar2 = local_1c[0];
  return;
}
