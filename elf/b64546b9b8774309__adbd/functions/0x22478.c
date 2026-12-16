// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00020326、FUN_0002a054、FUN_0002ddd4、FUN_0002de4a，使用字符串 "a_object.c"，并访问全局量 LAB_000227bc，根据条件分支处理。
// 名称：FUN_00022478
// 地址：0x22478
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00022478(int param_1,int param_2,byte *param_3,size_t param_4)

{
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  size_t local_60;
  undefined1 auStack_4c [24];
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  byte *local_24;
  int local_20;
  undefined1 *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_1c = auStack_4c;
  local_20 = 0x18;
  local_2c = 0;
  if (param_4 != 0) {
    local_60 = param_4;
    if (param_4 == 0xffffffff) {
      local_60 = strlen((char *)param_3);
    }
    local_24 = param_3 + 1;
    local_14 = (uint)*param_3;
    if ((local_14 < 0x30) || (0x32 < local_14)) {
      FUN_00020326(0xd,100,0x7a,"a_object.c",0x6d);
    }
    else {
      local_34 = local_14 - 0x30;
      if ((int)(local_60 - 1) < 1) {
        FUN_00020326(0xd,100,0x8a,"a_object.c",0x73);
      }
      else {
        local_14 = (uint)*local_24;
        local_60 = local_60 - 2;
        local_24 = param_3 + 2;
        while( true ) {
          if ((int)local_60 < 1) {
            if (local_1c != auStack_4c) {
              FUN_0002a054(local_1c);
            }
            if (local_2c != 0) {
              FUN_0002ddd4(local_2c);
            }
            return local_10;
          }
          if ((local_14 != 0x2e) && (local_14 != 0x20)) break;
          local_28 = 0;
          local_18 = 0;
          while (0 < (int)local_60) {
            local_60 = local_60 + -1;
            pbVar3 = local_24 + 1;
            local_14 = (uint)*local_24;
            local_24 = pbVar3;
            if ((local_14 == 0x20) || (local_14 == 0x2e)) break;
            if ((local_14 < 0x30) || (0x39 < local_14)) {
              FUN_00020326(0xd,100,0x82,"a_object.c",0x8b);
              goto LAB_000227bc;
            }
            if ((local_18 == 0) && (0x19999990 < local_28)) {
              local_18 = 1;
              if (local_2c == 0) {
                local_2c = FUN_0002de4a();
              }
              if ((local_2c == 0) || (iVar2 = FUN_0002e2f2(local_2c,local_28), iVar2 == 0))
              goto LAB_000227bc;
            }
            if (local_18 == 0) {
              local_28 = (local_14 + local_28 * 10) - 0x30;
            }
            else {
              iVar2 = FUN_0002fba4(local_2c,10);
              if ((iVar2 == 0) || (iVar2 = FUN_0002f970(local_2c,local_14 - 0x30), iVar2 == 0))
              goto LAB_000227bc;
            }
          }
          if (local_10 == 0) {
            if ((local_34 < 2) && (0x27 < local_28)) {
              FUN_00020326(0xd,100,0x93,"a_object.c",0xa3);
              goto LAB_000227bc;
            }
            if (local_18 == 0) {
              local_28 = local_28 + local_34 * 0x28;
            }
            else {
              iVar2 = FUN_0002f970(local_2c,local_34 * 0x28);
              if (iVar2 == 0) goto LAB_000227bc;
            }
          }
          local_c = 0;
          if (local_18 == 0) {
            do {
              iVar2 = local_c + 1;
              local_1c[local_c] = (byte)local_28 & 0x7f;
              local_28 = local_28 >> 7;
              local_c = iVar2;
            } while (local_28 != 0);
          }
          else {
            iVar2 = FUN_0002dd30(local_2c);
            local_30 = (iVar2 + 6) / 7;
            if (local_20 < local_30) {
              if (local_1c != auStack_4c) {
                FUN_0002a054(local_1c,(iVar2 + 6) * -0x6db6db6d);
              }
              local_20 = local_30 + 0x20;
              local_1c = (undefined1 *)FUN_00029df8(local_20,"a_object.c",0xb9);
              if (local_1c == (undefined1 *)0x0) goto LAB_000227bc;
            }
            while (local_30 != 0) {
              local_30 = local_30 + -1;
              uVar1 = FUN_0002f892(local_2c,0x80);
              local_1c[local_c] = uVar1;
              local_c = local_c + 1;
            }
            local_30 = -1;
          }
          if (param_1 == 0) {
            local_10 = local_c + local_10;
          }
          else {
            if (param_2 < local_c + local_10) {
              FUN_00020326(0xd,100,0x6b,"a_object.c",0xcf);
              goto LAB_000227bc;
            }
            while (local_c = local_c + -1, 0 < local_c) {
              *(byte *)(param_1 + local_10) = local_1c[local_c] | 0x80;
              local_10 = local_10 + 1;
            }
            *(undefined1 *)(param_1 + local_10) = *local_1c;
            local_10 = local_10 + 1;
          }
        }
        FUN_00020326(0xd,100,0x83,"a_object.c",0x7d);
      }
    }
LAB_000227bc:
    if (local_1c != auStack_4c) {
      FUN_0002a054(local_1c);
    }
    if (local_2c != 0) {
      FUN_0002ddd4(local_2c);
    }
  }
  return 0;
}
