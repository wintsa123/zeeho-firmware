// 功能：实现 pan_connect_netcard：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "%s error panAppInstData==NULL"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：pan_connect_netcard
// 地址：0x106cb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pan_connect_netcard(uint *param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint *puVar7;

  iVar2 = __stack_chk_guard;
  if (panAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s error panAppInstData==NULL","pan_connect_netcard");
      uVar4 = 0;
      goto LAB_00106d06;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x3c),"null",4);
        *(undefined1 *)(iVar3 + 0x40) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x3c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(6,&DAT_002fd634,0x2ffb38,"pan_connect_netcard",iVar3 + 0x3c);
    }
    iVar3 = panAppInstData;
    if (param_1 == (uint *)0x0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"%s error, addr==NULL","pan_connect_netcard");
        uVar4 = 0;
        goto LAB_00106d06;
      }
    }
    else {
      if ((*(char *)(panAppInstData + 0x22) == '\0') && (*(char *)(panAppInstData + 0x23) == '\0'))
      {
        puVar7 = (uint *)(panAppInstData + 0x18);
        *(undefined1 *)(panAppInstData + 0x23) = 1;
        uVar6 = param_1[1];
        *puVar7 = *param_1;
        *(uint *)(iVar3 + 0x1c) = uVar6;
        strncpy((char *)(iVar3 + 0x32),param_2,9);
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar5 = 2;
        uVar6 = param_1[1];
        *(uint *)(puVar5 + 2) = *param_1;
        *(uint *)(puVar5 + 4) = uVar6;
        puVar5[7] = 1;
        puVar5[6] = 4;
        CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar5);
        uVar4 = 1;
        goto LAB_00106d06;
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"%s error, already connected","pan_connect_netcard");
      }
    }
  }
  uVar4 = 0;
LAB_00106d06:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
