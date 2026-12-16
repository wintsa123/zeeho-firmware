// 功能：实现 sokcet_on_spp_connected：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、__stack_chk_fail，使用字符串 "connectedind spp_id:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：sokcet_on_spp_connected
// 地址：0x2bbdec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sokcet_on_spp_connected(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined *puVar7;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"connectedind spp_id:%d",param_1);
  }
  iVar3 = 0;
  puVar7 = &DAT_00486254;
  while (((puVar7[-0xc] == '\0' || (iVar4 = CsrBtBdAddrEq(param_2,puVar7), iVar4 == 0)) ||
         (puVar7[0x17] != -1))) {
    iVar3 = iVar3 + 1;
    puVar7 = puVar7 + 0x28;
    if (iVar3 == 10) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%04X%02X%06X",*(undefined2 *)((int)param_2 + 6),
                            *(undefined1 *)(param_2 + 1),*param_2);
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
LAB_002bbe82:
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        uVar5 = 6;
        pcVar6 = "spp connected with no already socket,get idle\n";
LAB_000dff8c:
        __android_log_print(uVar5,&DAT_002fd634,pcVar6);
        return;
      }
LAB_002bbef4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  (&DAT_00486250)[iVar3 * 0x28] = (char)param_1;
  uVar2 = spp_get_channel_by_connect(param_1);
  (&DAT_0048626b)[iVar3 * 0x28] = uVar2;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) goto LAB_002bbe82;
  if (iVar1 != __stack_chk_guard) goto LAB_002bbef4;
  uVar5 = 4;
  pcVar6 = "spp connect with socket";
  goto LAB_000dff8c;
}
