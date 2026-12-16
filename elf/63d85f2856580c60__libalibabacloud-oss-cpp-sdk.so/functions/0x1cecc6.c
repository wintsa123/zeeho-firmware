// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001cf0bc、memcpy、strncmp、FUN_001cec3a，操作全局量 DAT_00271f54、DAT_00271f58，根据条件分支处理，包含循环遍历。
// 名称：FUN_001cecc6
// 地址：0x1cecc6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001cecc6(uint *param_1)

{
  int iVar1;
  size_t local_34 [3];
  undefined2 local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  int local_18;
  char local_11;
  char *local_10;
  char *local_c;

  if ((*param_1 & 0x100) != 0) {
    *(undefined1 *)param_1[2] = 0;
    *param_1 = *param_1 ^ 0x100;
    if (*param_1 != 0) {
      local_c = (char *)param_1[1];
      local_10 = (char *)param_1[1];
      while (local_c < (char *)param_1[2]) {
        if (((*param_1 & 2) == 0) || (*local_c != '\r')) {
          if (((*param_1 & 2) == 0) || (*local_c != '\n')) {
            if (((*param_1 & 1) == 0) || (*local_c != '&')) {
              *local_10 = *local_c;
              local_c = local_c + 1;
              local_10 = local_10 + 1;
            }
            else if (local_c[1] == '#') {
              local_20 = 10;
              local_34[1] = 0;
              local_34[2] = 0;
              local_28 = 0;
              local_34[0] = 0;
              local_24 = (char *)FUN_001cf0bc(local_c,local_34 + 1,local_34);
              if (local_24 == (char *)0x0) {
                *local_10 = *local_c;
                local_c = local_c + 1;
                local_10 = local_10 + 1;
              }
              else {
                local_c = local_24;
                memcpy(local_10,local_34 + 1,local_34[0]);
                local_10 = local_10 + local_34[0];
              }
            }
            else {
              local_11 = '\0';
              for (local_18 = 0; local_18 < 5; local_18 = local_18 + 1) {
                local_1c = (undefined4 *)(&DAT_00271f54 + local_18 * 0xc);
                iVar1 = strncmp(local_c + 1,(char *)*local_1c,
                                *(size_t *)(&DAT_00271f58 + local_18 * 0xc));
                if ((iVar1 == 0) && (local_c[local_1c[1] + 1] == ';')) {
                  *local_10 = *(char *)(local_1c + 2);
                  local_10 = local_10 + 1;
                  local_c = local_c + local_1c[1] + 2;
                  local_11 = '\x01';
                  break;
                }
              }
              if (local_11 != '\x01') {
                local_c = local_c + 1;
                local_10 = local_10 + 1;
              }
            }
          }
          else {
            if (local_c[1] == '\r') {
              local_c = local_c + 2;
            }
            else {
              local_c = local_c + 1;
            }
            *local_10 = '\n';
            local_10 = local_10 + 1;
          }
        }
        else {
          if (local_c[1] == '\n') {
            local_c = local_c + 2;
          }
          else {
            local_c = local_c + 1;
          }
          *local_10 = '\n';
          local_10 = local_10 + 1;
        }
      }
      *local_10 = '\0';
    }
    if ((*param_1 & 4) != 0) {
      FUN_001cec3a(param_1);
    }
    *param_1 = *param_1 & 0x200;
  }
  return param_1[1];
}
