// 功能：实现 CsrBtConvertHciCommand：转换、编码或序列化数据；调用 hcicmd_id_pdufmt、wrpdu_struct、hcicmd_set_event_filter、hcicmd_array_serialise_no_header、wrpdu_type，操作全局量 LAB_0025486a，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtConvertHciCommand
// 地址：0x2547f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtConvertHciCommand(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_2c [2];
  int local_24;

  local_24 = __stack_chk_guard;
  local_2c[0] = param_2;
  puVar2 = (undefined1 *)hcicmd_id_pdufmt(*param_1);
  wrpdu_struct(local_2c,0x319b2c,param_1);
  if (puVar2 == (undefined1 *)0x0) {
    uVar1 = *param_1;
    if (uVar1 == 0xc05) {
      uVar3 = hcicmd_set_event_filter(local_2c,param_1);
    }
    else {
      if (uVar1 == 0xc11) {
        iVar4 = 0x4510;
      }
      else {
        if (uVar1 == 0xc13) {
          hcicmd_array_serialise_no_header(local_2c,&change_local_name_array_info,param_1,0xf8);
          uVar3 = 1;
          goto LAB_0025486a;
        }
        if (uVar1 == 0xc35) {
          iVar4 = 0x4884;
        }
        else {
          if (uVar1 != 0xc3a) {
            if (uVar1 == 0xc52) {
              wrpdu_type(local_2c,1,param_1 + 2);
              hcicmd_array_serialise_no_header(local_2c,&write_eir_data_array_info,param_1,0xf0);
              uVar3 = 1;
            }
            else if ((uVar1 & 0xfc00) == 0xfc00) {
              wrpdu_type(local_2c,1,param_1 + 2);
              wrpdu_struct(local_2c,0x31a69c,param_1 + 4);
              uVar3 = 1;
            }
            else {
              uVar3 = 0;
            }
            goto LAB_0025486a;
          }
          iVar4 = 0x4418;
        }
      }
      hcicmd_array_serialise(local_2c,*(undefined4 *)((int)&__DT_PLTGOT + iVar4),param_1);
      uVar3 = 1;
    }
  }
  else if (puVar2 == all_pdufmts) {
    uVar3 = 1;
  }
  else {
    uVar1 = *param_1;
    if (uVar1 == 0x2013) {
      puVar2 = all_pdufmts + 0x3a8;
    }
    else if (uVar1 == 0xc2d) {
      puVar2 = all_pdufmts + 900;
    }
    else if (uVar1 == 0xc7c) {
      puVar2 = all_pdufmts + 0x360;
    }
    wrpdu_struct(local_2c,puVar2,param_1 + 2);
    uVar3 = 1;
  }
LAB_0025486a:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
