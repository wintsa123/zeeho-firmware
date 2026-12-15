// 功能：解析 JSON 字符串字面量：统计转义后分配长度，复制并处理 \"、\\、\/、\b、\f、\n、\r、\t 和 \uXXXX，更新解析偏移并设置类型与值指针
// 名称：FUN_005744a2
// 地址：0x5744a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005744a2(int param_1,int *param_2)

{
  byte bVar1;
  char *local_24;
  char *local_20;
  byte local_19;
  int local_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_c = (char *)(param_2[2] + 1 + *param_2);
  local_10 = (char *)(param_2[2] + 1 + *param_2);
  local_24 = (char *)0x0;
  local_14 = (char *)0x0;
  if (*(char *)(param_2[2] + *param_2) == '\"') {
    local_20 = (char *)0x0;
    local_18 = 0;
    for (; ((uint)((int)local_10 - *param_2) < (uint)param_2[1] && (*local_10 != '\"'));
        local_10 = local_10 + 1) {
      if (*local_10 == '\\') {
        if ((char *)param_2[1] <= local_10 + (1 - *param_2)) goto LAB_00574702;
        local_18 = local_18 + 1;
        local_10 = local_10 + 1;
      }
    }
    if (((uint)((int)local_10 - *param_2) < (uint)param_2[1]) && (*local_10 == '\"')) {
      local_20 = local_10 + (-local_18 - (param_2[2] + *param_2));
      local_14 = (char *)(*(code *)param_2[4])(local_20 + 1);
      if (local_14 != (char *)0x0) {
        local_24 = local_14;
        while( true ) {
          while( true ) {
            if (local_10 <= local_c) {
              *local_24 = '\0';
              *(undefined4 *)(param_1 + 0xc) = 0x10;
              *(char **)(param_1 + 0x10) = local_14;
              param_2[2] = (int)local_10 - *param_2;
              param_2[2] = param_2[2] + 1;
              return 1;
            }
            if (*local_c == '\\') break;
            *local_24 = *local_c;
            local_24 = local_24 + 1;
            local_c = local_c + 1;
          }
          local_19 = 2;
          if ((int)local_10 - (int)local_c < 1) goto LAB_00574702;
          bVar1 = local_c[1];
          if (0x75 < bVar1) break;
          if (bVar1 < 0x5c) {
            if ((bVar1 != 0x22) && (bVar1 != 0x2f)) break;
switchD_005745da_caseD_5c:
            *local_24 = local_c[1];
            local_24 = local_24 + 1;
          }
          else {
            switch(bVar1) {
            case 0x5c:
              goto switchD_005745da_caseD_5c;
            default:
              goto code_r0x005746fe;
            case 0x62:
              *local_24 = '\b';
              local_24 = local_24 + 1;
              break;
            case 0x66:
              *local_24 = '\f';
              local_24 = local_24 + 1;
              break;
            case 0x6e:
              *local_24 = '\n';
              local_24 = local_24 + 1;
              break;
            case 0x72:
              *local_24 = '\r';
              local_24 = local_24 + 1;
              break;
            case 0x74:
              *local_24 = '\t';
              local_24 = local_24 + 1;
              break;
            case 0x75:
              local_19 = FUN_005742d0(local_c,local_10,&local_24);
              if (local_19 == 0) goto LAB_00574702;
            }
          }
          local_c = local_c + local_19;
        }
code_r0x005746fe:
      }
    }
  }
LAB_00574702:
  if (local_14 != (char *)0x0) {
    (*(code *)param_2[5])(local_14);
  }
  if (local_c != (char *)0x0) {
    param_2[2] = (int)local_c - *param_2;
  }
  return 0;
}
