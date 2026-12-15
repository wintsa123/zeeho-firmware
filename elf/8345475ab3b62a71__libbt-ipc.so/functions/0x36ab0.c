// 功能：遍历 HFP 的 CLCC 呼叫列表，查找状态为 active/hold/incoming/outgoing 的呼叫并将类型、方向、角色、号码、索引填充到输出结构。
// 名称：BTPhoneMgr_BTPhone_getProgressingCall
// 地址：0x36ab0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhone_getProgressingCall(undefined4 param_1,uint *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  bw_debug("[IF]\t","%s,type %s","BTPhoneMgr_BTPhone_getCalls","active");
  memset(param_2,0,0x98);
  do {
    iVar3 = hfp_sink_get_clcc_info(uVar6);
    if (iVar3 != 0) {
      bw_debug("[IF]\t","type %s,clcc_info->stat:%d","active",*(undefined1 *)(iVar3 + 2));
      iVar4 = strcmp("active","active");
      if (((((iVar4 == 0) && (uVar5 = 0, *(char *)(iVar3 + 2) == '\0')) ||
           ((iVar4 = strcmp("hold","active"), iVar4 == 0 &&
            (uVar5 = 1, *(char *)(iVar3 + 2) == '\x01')))) ||
          ((iVar4 = strcmp("incoming","active"), iVar4 == 0 &&
           (uVar5 = (uint)*(byte *)(iVar3 + 2), uVar5 == 4)))) ||
         ((iVar4 = strcmp("outgoing","active"), iVar4 == 0 &&
          (uVar5 = (uint)*(byte *)(iVar3 + 2), uVar5 - 2 < 2)))) {
        *param_2 = uVar5;
        bVar2 = *(byte *)(iVar3 + 1);
        param_2[1] = (uint)bVar2;
        cVar1 = *(char *)(iVar3 + 3);
        param_2[5] = uVar6;
        *(bool *)(param_2 + 4) = cVar1 != '\0';
        __n = strlen((char *)(iVar3 + 4));
        memcpy(param_2 + 6,(char *)(iVar3 + 4),__n);
        bw_debug("[IF]\t","number:%s,stat:%d,dir:%d,role:%d",param_2 + 6,uVar5,(uint)bVar2,uVar6);
        return 0;
      }
    }
    if (uVar6 != 0) {
      return uVar6;
    }
    uVar6 = 1;
  } while( true );
}
