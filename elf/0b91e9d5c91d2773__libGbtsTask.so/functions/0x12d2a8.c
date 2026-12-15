// 功能：实现 get_call_list：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：get_call_list
// 地址：0x12d2a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_call_list(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,char *param_6
                  )

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar2 = __stack_chk_guard;
  iVar9 = hfAppInstData;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0xa0),"null",4);
      *(undefined1 *)(iVar4 + 0xa4) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"get_call_list",iVar4 + 0xa0);
  }
  if (param_1 == (uint *)0x0) {
    uVar5 = (uint)*(byte *)(iVar9 + 0xb16);
    iVar10 = uVar5 * 4;
    iVar4 = uVar5 * 0x40;
    if (*(char *)(iVar9 + uVar5 * 0x3b0 + 0x24) != '\0') goto LAB_0012d2ec;
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      if (iVar2 == __stack_chk_guard) {
        pcVar7 = "%s no connection found";
        goto LAB_000dff8c;
      }
      goto LAB_0012d348;
    }
  }
  else {
    uVar5 = hfp_get_connection(param_1);
    if (uVar5 == 0xff) {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        if (iVar2 == __stack_chk_guard) {
          pcVar7 = "%s not connected";
LAB_000dff8c:
          __android_log_print(6,&DAT_002fd634,pcVar7,"get_call_list");
          return;
        }
        goto LAB_0012d348;
      }
    }
    else {
      iVar10 = uVar5 << 2;
      iVar4 = uVar5 << 6;
LAB_0012d2ec:
      iVar3 = __stack_chk_guard;
      iVar8 = ((iVar4 - iVar10) - uVar5) * 0x10;
      iVar6 = iVar9 + iVar8;
      if (iVar6 != -4) {
        if (param_2 == 1) {
          if (*(char *)(iVar6 + 0x1ab) == '\0') {
            iVar6 = iVar9 + iVar8 + 0x160;
            pcVar7 = (char *)(iVar6 + 7);
            if (*(char *)(iVar6 + 7) == '\0') goto LAB_0012d36e;
          }
          else {
            pcVar7 = (char *)(iVar9 + iVar8 + 0x167);
          }
          iVar9 = iVar9 + ((iVar4 - iVar10) - uVar5) * 0x10;
          *param_3 = (uint)*(byte *)(iVar9 + 0x1a9);
          *param_4 = (uint)*(byte *)(iVar9 + 0x1a8);
          *param_5 = (uint)*(byte *)(iVar9 + 0x1aa);
        }
        else if (param_2 == 2) {
          if (*(char *)(iVar6 + 0x1f0) == '\0') {
            iVar6 = iVar9 + iVar8 + 0x1a8;
            pcVar7 = (char *)(iVar6 + 4);
            if (*(char *)(iVar6 + 4) == '\0') goto LAB_0012d36e;
          }
          else {
            pcVar7 = (char *)(iVar9 + iVar8 + 0x1ac);
          }
          iVar9 = iVar9 + ((iVar4 - iVar10) - uVar5) * 0x10;
          *param_3 = (uint)*(byte *)(iVar9 + 0x1ee);
          *param_4 = (uint)*(byte *)(iVar9 + 0x1ed);
          *param_5 = (uint)*(byte *)(iVar9 + 0x1ef);
        }
        else {
          if (param_2 != 3) goto LAB_0012d36e;
          if (*(char *)(iVar6 + 0x235) == '\0') {
            iVar6 = iVar9 + iVar8 + 0x1e8;
            pcVar7 = (char *)(iVar6 + 9);
            if (*(char *)(iVar6 + 9) == '\0') goto LAB_0012d36e;
          }
          else {
            pcVar7 = (char *)(iVar9 + iVar8 + 0x1f1);
          }
          iVar9 = iVar9 + ((iVar4 - iVar10) - uVar5) * 0x10;
          *param_3 = (uint)*(byte *)(iVar9 + 0x233);
          *param_4 = (uint)*(byte *)(iVar9 + 0x232);
          *param_5 = (uint)*(byte *)(iVar9 + 0x234);
        }
        if (iVar2 == iVar3) {
          strncpy(param_6,pcVar7,0x3f);
          return;
        }
        goto LAB_0012d348;
      }
    }
  }
LAB_0012d36e:
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0012d348:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
