// 功能：实现 av_probe_input_format3：转换、编码或序列化数据；调用 FUN_00048464、FUN_00048ea4、av_iformat_next、strcmp、av_match_ext，使用字符串 "image2"，并访问全局量 DAT_000b32f4，根据条件分支处理。
// 名称：av_probe_input_format3
// 地址：0x3e518
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 * av_probe_input_format3(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_38;
  undefined *local_34;
  int local_30;
  undefined4 local_2c;

  local_38 = *param_1;
  local_34 = (undefined *)param_1[1];
  local_30 = param_1[2];
  local_2c = param_1[3];
  if (local_34 == (undefined *)0x0) {
    local_34 = &DAT_000b32f4;
  }
  if ((local_30 < 0xb) || (iVar7 = FUN_00048464(local_34,&DAT_000ae028), iVar7 == 0)) {
    iVar7 = 0;
  }
  else {
    iVar2 = FUN_00048ea4(local_34);
    if (iVar2 + 0x10 < local_30) {
      local_30 = local_30 - iVar2;
      iVar7 = 0;
      local_34 = local_34 + iVar2;
    }
    else if (iVar2 < 0x100000) {
      iVar7 = 1;
    }
    else {
      iVar7 = 2;
    }
  }
  puVar3 = (undefined4 *)0x0;
  iVar2 = 0;
  puVar5 = (undefined4 *)0x0;
  do {
    iVar4 = iVar2;
    puVar3 = (undefined4 *)av_iformat_next(puVar3);
    puVar6 = puVar5;
    while( true ) {
      if (puVar3 == (undefined4 *)0x0) {
        if ((iVar7 == 1) && (0x17 < iVar4)) {
          iVar4 = 0x18;
        }
        *param_3 = iVar4;
        return puVar6;
      }
      if (((uint)(param_2 != 0) != (~puVar3[2] & 1)) &&
         (iVar1 = strcmp((char *)*puVar3,"image2"), iVar2 = iVar4, puVar5 = puVar6, iVar1 != 0))
      break;
      if ((code *)puVar3[10] == (code *)0x0) {
        if (puVar3[3] != 0) {
          iVar2 = 0x32;
          iVar1 = av_match_ext(local_38);
          if (iVar1 != 0) goto LAB_0003e59e;
        }
        iVar2 = 0;
      }
      else {
        iVar2 = (*(code *)puVar3[10])(&local_38);
        if ((puVar3[3] != 0) && (iVar1 = av_match_ext(local_38), iVar1 != 0)) {
          if (iVar7 == 0) {
            if (iVar2 < 1) {
              iVar2 = 1;
            }
          }
          else if (iVar7 == 1) {
            if (iVar2 < 0x18) {
              iVar2 = 0x18;
            }
          }
          else if (iVar2 < 0x32) {
            iVar2 = 0x32;
          }
        }
      }
LAB_0003e59e:
      iVar1 = av_match_name(local_2c,puVar3[6]);
      if ((iVar1 != 0) && (iVar2 < 0x4b)) {
        iVar2 = 0x4b;
      }
      puVar5 = puVar3;
      if (iVar4 < iVar2) break;
      if (iVar2 == iVar4) {
        puVar6 = (undefined4 *)0x0;
      }
      puVar3 = (undefined4 *)av_iformat_next(puVar3);
    }
  } while( true );
}
