// 功能：实现 filtersGetCaps：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__tls_get_addr、snprintf、__android_log_print，使用字符串 "%04X%02X%06X"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：filtersGetCaps
// 地址：0x119ff0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersGetCaps(int param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  bVar1 = *(byte *)(param_1 + 0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    iVar6 = param_1 + (uint)*(byte *)(param_1 + 0x10) * 8;
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar3 + 0x78),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar6 + 0x116),
             (uint)*(byte *)(iVar6 + 0x114),*(uint *)(iVar6 + 0x110));
    __android_log_print(4,&DAT_002fd634,"%s device(%s)","filtersGetCaps",(char *)(iVar3 + 0x78));
  }
  iVar3 = *(int *)(param_1 + 0xc4);
  if (iVar3 == 0) {
LAB_0011a038:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,
                          "Did not find a codec filter that supports \'get capabilities\'\n");
    }
    *param_2 = 0;
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    uVar5 = *(byte *)(iVar3 + 4) & 0xc;
    if ((*(byte *)(iVar3 + 4) & 0xc) == 0) {
      piVar4 = (int *)(param_1 + 0xc4);
      do {
        piVar4 = piVar4 + 1;
        iVar3 = *piVar4;
        uVar5 = uVar5 + 1;
        if (iVar3 == 0) goto LAB_0011a038;
      } while ((*(byte *)(iVar3 + 4) & 0xc) == 0);
    }
    else {
      uVar5 = 0;
    }
    if (iVar2 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x0011a074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x2c))(param_1 + (uVar5 + (uint)bVar1 * 0xc) * 4 + 0x44,param_2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
