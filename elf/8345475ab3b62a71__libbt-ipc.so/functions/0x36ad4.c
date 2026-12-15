// 功能：获取去电呼叫：遍历 HFP CLCC 列表查找状态为 outgoing 的呼叫并填充呼叫信息输出结构。
// 名称：BTPhoneMgr_BTPhone_getOutgoingCall
// 地址：0x36ad4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhone_getOutgoingCall(undefined4 param_1,uint *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  bw_debug("[IF]\t","%s,type %s","BTPhoneMgr_BTPhone_getCalls","outgoing");
  memset(param_2,0,0x98);
  do {
    iVar3 = hfp_sink_get_clcc_info(uVar6);
    if (iVar3 != 0) {
      bw_debug("[IF]\t","type %s,clcc_info->stat:%d","outgoing",*(undefined1 *)(iVar3 + 2));
      iVar4 = strcmp("active","outgoing");
      if (((((iVar4 == 0) && (uVar5 = 0, *(char *)(iVar3 + 2) == '\0')) ||
           ((iVar4 = strcmp("hold","outgoing"), iVar4 == 0 &&
            (uVar5 = 1, *(char *)(iVar3 + 2) == '\x01')))) ||
          ((iVar4 = strcmp("incoming","outgoing"), iVar4 == 0 &&
           (uVar5 = (uint)*(byte *)(iVar3 + 2), uVar5 == 4)))) ||
         ((iVar4 = strcmp("outgoing","outgoing"), iVar4 == 0 &&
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
