// 功能：实现 mapc_get_folder_items_offset：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "null"，并访问全局量 LAB_000f91ee，根据条件分支处理。
// 名称：mapc_get_folder_items_offset
// 地址：0xf91c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_get_folder_items_offset(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    if (param_1 != (uint *)0x0) goto LAB_000f91ee;
LAB_000f92fc:
    iVar5 = (uint)*(byte *)(mapcAppInstData + 10) * 0x1484;
    iVar4 = *(int *)(mapcAppInstData + 0xc) + iVar5;
    if (*(uint *)(iVar4 + 4) < 2) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff744);
      }
      iVar4 = *(int *)(mapcAppInstData + 0xc) + iVar5;
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x14),"null",4);
      *(undefined1 *)(iVar4 + 0x18) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff744,iVar4 + 0x14);
    if (param_1 == (uint *)0x0) goto LAB_000f92fc;
LAB_000f91ee:
    iVar4 = mapc_get_connection_by_addr(param_1);
    if (iVar4 == 0xff) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff744);
      }
      uVar6 = 0;
      goto LAB_000f9262;
    }
    piVar1 = (int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar4;
    iVar4 = iVar4 * 0x1484 + *piVar1;
  }
  iVar5 = strncmp("/telecom/msg/",*(char **)(iVar4 + 0x30),0xd);
  if (iVar5 == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,0x2ffba8,param_2,param_3,*(undefined4 *)(iVar4 + 0x30));
    }
    *(short *)(iVar4 + 0x6a) = (short)param_2;
    *(short *)(iVar4 + 0x68) = (short)param_3;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    *(undefined4 *)(iVar4 + 0x74) = 0;
    *(undefined1 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 0;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined1 *)(iVar4 + 0x84) = 0;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    *(undefined4 *)(iVar4 + 0x8c) = 0;
    *(undefined1 *)(iVar4 + 0x90) = 0;
    *(undefined4 *)(iVar4 + 0x94) = 0;
    *(undefined4 *)(iVar4 + 0x98) = 0;
    *(undefined1 *)(iVar4 + 0x70) = 0xff;
    mapcGetMessageList(iVar4);
    uVar6 = 0;
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,0x2ffbe0,param_2,param_3,*(undefined4 *)(iVar4 + 0x30));
    }
    *(short *)(iVar4 + 0x6a) = (short)param_2;
    *(short *)(iVar4 + 0x68) = (short)param_3;
    mapcGetSubFolderList(iVar4);
    uVar6 = 1;
  }
LAB_000f9262:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
