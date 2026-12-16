// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strlen、FUN_0003d720、socket、connect，操作全局量 LAB_00097648、LAB_00097662，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009739c
// 地址：0x9739c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009739c(char *param_1,int param_2,int param_3)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  int local_1a4;
  undefined1 auStack_198 [256];
  byte local_98 [4];
  sockaddr local_94 [7];
  ssize_t local_24;
  socklen_t local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;
  uint local_10;
  int local_c;

  local_c = 0;
  local_1c = 0xffffffff;
  memset(local_94,0,0x6e);
  local_94[0].sa_family = 1;
  sVar1 = strlen(param_1);
  if (0x6b < sVar1) {
    return -1;
  }
  FUN_0003d720(local_94[0].sa_data,param_1,0x6c);
  sVar1 = strlen(param_1);
  local_20 = sVar1 + 2;
  local_1c = socket(1,1,0);
  if (local_1c == -1) {
    return -1;
  }
  local_14 = 0;
  do {
    while( true ) {
      do {
        while( true ) {
          local_1a4 = param_3;
          if (local_14 != 0) goto LAB_00097648;
          iVar3 = connect(local_1c,local_94,local_20);
          if (iVar3 != 0) break;
          local_14 = 1;
        }
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        if (0x73 < iVar3) goto LAB_00097662;
      } while (0x71 < iVar3);
      if (iVar3 != 0x6a) break;
      local_14 = 1;
    }
  } while ((iVar3 < 0x6b) && ((iVar3 == 4 || (iVar3 == 0xb))));
  goto LAB_00097662;
LAB_00097648:
  if (0 < local_1a4) {
    local_98[0] = 1;
    iVar3 = local_1a4;
    if (0xfe < local_1a4) {
      iVar3 = 0xff;
    }
    local_98[1] = (byte)iVar3;
    local_10 = 0;
    while (local_10 != 2) {
      local_24 = write(local_1c,local_98 + local_10,2 - local_10);
      if (local_24 < 0) {
        piVar2 = __errno_location();
        if ((*piVar2 != 4) && (*piVar2 != 0xb)) {
          local_c = -1;
          goto LAB_00097662;
        }
      }
      else {
        local_10 = local_24 + local_10;
      }
    }
    local_10 = 0;
    while (local_10 != 1) {
      local_24 = read(local_1c,local_98,1);
      if (local_24 == 0) goto LAB_00097662;
      if (local_24 < 1) {
        piVar2 = __errno_location();
        if ((*piVar2 != 4) && (*piVar2 != 0xb)) {
          local_c = -1;
          goto LAB_00097662;
        }
      }
      else {
        local_10 = local_24 + local_10;
      }
    }
    if (local_98[0] == 0) goto LAB_00097662;
    if (param_2 == 0) {
      local_18 = auStack_198;
    }
    else {
      local_18 = (undefined1 *)(local_c + param_2);
    }
    local_10 = 0;
    while (local_10 != local_98[0]) {
      local_24 = read(local_1c,local_18 + local_10,local_98[0] - local_10);
      if (local_24 == 0) goto LAB_00097662;
      if (local_24 < 1) {
        piVar2 = __errno_location();
        if ((*piVar2 != 4) && (*piVar2 != 0xb)) {
          local_c = -1;
          goto LAB_00097662;
        }
      }
      else {
        local_10 = local_24 + local_10;
      }
    }
    local_c = local_c + (uint)local_98[0];
    local_1a4 = local_1a4 - (uint)local_98[0];
    if (param_2 == 0) {
      FUN_00040afc(auStack_198,local_98[0]);
    }
    goto LAB_00097648;
  }
LAB_00097662:
  if (local_1c != -1) {
    close(local_1c);
  }
  return local_c;
}
