// 功能：实现 _nss_files_parse_pwent：解析输入并执行相应处理流程；调用 strchr、strtoul，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_nss_files_parse_pwent
// 地址：0x41de45fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_parse_pwent(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  ulong uVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  char *local_1c;

  pcVar1 = strchr(param_1,10);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  *param_2 = param_1;
  cVar4 = *param_1;
  if (cVar4 != '\0' && cVar4 != ':') {
    do {
      param_1 = param_1 + 1;
      cVar4 = *param_1;
    } while (cVar4 != '\0' && cVar4 != ':');
  }
  pcVar1 = param_1;
  if (cVar4 != '\0') {
    pcVar1 = param_1 + 1;
    *param_1 = '\0';
  }
  if ((*pcVar1 == '\0') && ((*(char *)*param_2 - 0x2bU & 0xfd) == 0)) {
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    return 1;
  }
  param_2[1] = pcVar1;
  cVar4 = *pcVar1;
  if (cVar4 != ':' && cVar4 != '\0') {
    do {
      pcVar1 = pcVar1 + 1;
      cVar4 = *pcVar1;
    } while (cVar4 != '\0' && cVar4 != ':');
  }
  pcVar5 = pcVar1;
  if (cVar4 != '\0') {
    pcVar5 = pcVar1 + 1;
    *pcVar1 = '\0';
  }
  if ((*(char *)*param_2 - 0x2bU & 0xfd) == 0) {
    if (*pcVar5 == '\0') {
      return 0;
    }
    uVar2 = strtoul(pcVar5,&local_1c,10);
    if (local_1c == pcVar5) {
      uVar2 = 0;
    }
    param_2[2] = uVar2;
    if (*local_1c == ':') {
      pcVar1 = local_1c + 1;
    }
    else {
      pcVar1 = local_1c;
      if (*local_1c != '\0') {
        return 0;
      }
    }
    if (*pcVar1 == '\0') {
      return 0;
    }
    uVar2 = strtoul(pcVar1,&local_1c,10);
    uVar3 = extraout_r2;
    if (local_1c == pcVar1) {
      uVar3 = 0;
    }
    param_2[3] = uVar2;
    if (local_1c == pcVar1) {
      param_2[3] = uVar3;
    }
  }
  else {
    uVar2 = strtoul(pcVar5,&local_1c,10);
    param_2[2] = uVar2;
    if (local_1c == pcVar5) {
      return 0;
    }
    if (*local_1c == ':') {
      pcVar1 = local_1c + 1;
    }
    else {
      pcVar1 = local_1c;
      if (*local_1c != '\0') {
        return 0;
      }
    }
    uVar2 = strtoul(pcVar1,&local_1c,10);
    param_2[3] = uVar2;
    if (local_1c == pcVar1) {
      return 0;
    }
  }
  if (*local_1c == ':') {
    local_1c = local_1c + 1;
  }
  else if (*local_1c != '\0') {
    return 0;
  }
  param_2[4] = local_1c;
  cVar4 = *local_1c;
  if (cVar4 != '\0' && cVar4 != ':') {
    do {
      local_1c = local_1c + 1;
      cVar4 = *local_1c;
    } while (cVar4 != '\0' && cVar4 != ':');
  }
  pcVar1 = local_1c;
  if (cVar4 != '\0') {
    pcVar1 = local_1c + 1;
    *local_1c = '\0';
  }
  param_2[5] = pcVar1;
  cVar4 = *pcVar1;
  if (cVar4 != '\0' && cVar4 != ':') {
    do {
      pcVar1 = pcVar1 + 1;
      cVar4 = *pcVar1;
    } while (cVar4 != '\0' && cVar4 != ':');
  }
  pcVar5 = pcVar1;
  if (cVar4 != '\0') {
    pcVar5 = pcVar1 + 1;
    *pcVar1 = '\0';
  }
  param_2[6] = pcVar5;
  return 1;
}
