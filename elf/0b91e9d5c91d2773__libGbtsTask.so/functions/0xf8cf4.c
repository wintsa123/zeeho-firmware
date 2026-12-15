// 功能：实现 mapc_list_messages_offset：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "null"，并访问全局量 LAB_000f8d1e，根据条件分支处理。
// 名称：mapc_list_messages_offset
// 地址：0xf8cf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_list_messages_offset(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (param_1 != (uint *)0x0) goto LAB_000f8d1e;
LAB_000f8e12:
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    if (*(uint *)((uint)*(byte *)(mapcAppInstData + 10) * 0x1484 + iVar3 + 4) < 2) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff710);
      }
      iVar3 = *(int *)(mapcAppInstData + 0xc);
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
      *(undefined1 *)(iVar3 + 0x18) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff710,iVar3 + 0x14);
    if (param_1 == (uint *)0x0) goto LAB_000f8e12;
LAB_000f8d1e:
    iVar4 = mapc_get_connection_by_addr(param_1);
    if (iVar4 == 0xff) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff710);
      }
      uVar5 = 0;
      goto LAB_000f8d92;
    }
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar4;
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
    if (param_2 != 0) goto LAB_000f8d44;
LAB_000f8e60:
    *(int *)(iVar3 + 0x6c) = param_2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x2ffb94,*(undefined4 *)(iVar3 + 0x30));
    }
  }
  else {
    __android_log_print(6,&DAT_002fd634,0x2ffba8,param_3,param_4,*(undefined4 *)(iVar3 + 0x30));
    if (param_2 == 0) goto LAB_000f8e60;
LAB_000f8d44:
    uVar5 = CsrStrDup(param_2);
    *(undefined4 *)(iVar3 + 0x6c) = uVar5;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x2ffb7c,*(undefined4 *)(iVar3 + 0x30),param_2);
    }
  }
  *(short *)(iVar3 + 0x6a) = (short)param_3;
  *(short *)(iVar3 + 0x68) = (short)param_4;
  *(undefined1 *)(iVar3 + 0x70) = 0xff;
  *(undefined4 *)(iVar3 + 0x74) = 0;
  *(undefined1 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 0x7c) = 0;
  *(undefined4 *)(iVar3 + 0x80) = 0;
  *(undefined1 *)(iVar3 + 0x84) = 0;
  *(undefined4 *)(iVar3 + 0x88) = 0;
  *(undefined4 *)(iVar3 + 0x8c) = 0;
  *(undefined1 *)(iVar3 + 0x90) = 0;
  *(undefined4 *)(iVar3 + 0x94) = 0;
  *(undefined4 *)(iVar3 + 0x98) = 0;
  mapcGetMessageList(iVar3);
  uVar5 = 1;
LAB_000f8d92:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
