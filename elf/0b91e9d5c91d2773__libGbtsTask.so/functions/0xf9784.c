// 功能：实现 mapc_set_folder_down：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "null"，并访问全局量 LAB_000f97a4，根据条件分支处理。
// 名称：mapc_set_folder_down
// 地址：0xf9784
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_set_folder_down(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    if (param_1 != (undefined4 *)0x0) goto LAB_000f97a4;
LAB_000f9846:
    iVar7 = (uint)*(byte *)(mapcAppInstData + 10) * 0x1484;
    iVar5 = *(int *)(mapcAppInstData + 0xc) + iVar7;
    iVar4 = mapcAppInstData;
    if (*(uint *)(iVar5 + 4) < 2) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff790);
      }
      iVar5 = *(int *)(mapcAppInstData + 0xc) + iVar7;
      iVar4 = mapcAppInstData;
    }
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x14),"null",4);
      *(undefined1 *)(iVar4 + 0x18) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",(uint)uVar2,(uint)*(byte *)(param_1 + 1),
               *param_1);
    }
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff790,iVar4 + 0x14);
    if (param_1 == (undefined4 *)0x0) goto LAB_000f9846;
LAB_000f97a4:
    iVar5 = mapc_get_connection_by_addr(param_1);
    iVar4 = mapcAppInstData;
    if (iVar5 == 0xff) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff790);
      }
      uVar6 = 0;
      goto LAB_000f97ca;
    }
    piVar1 = (int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar5;
    iVar5 = iVar5 * 0x1484 + *piVar1;
  }
  mapcChangeFolder(iVar4,iVar5,param_2);
  uVar6 = 1;
LAB_000f97ca:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
