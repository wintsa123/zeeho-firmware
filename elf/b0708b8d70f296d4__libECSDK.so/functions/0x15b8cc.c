// 功能：实现 SetValidDNSServers：设置、写入或发送数据；调用 CountLabels、DNSTypeName、debugf_、s、a，使用字符串 "SetValidDNSServers: ValidDNSServer bits 0x%x…"，并访问全局量 LAB_0015b932，根据条件分支处理。
// 名称：SetValidDNSServers
// 地址：0x15b8cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SetValidDNSServers(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 local_44;
  int local_40;

  iVar4 = param_2 + 0x134;
  uVar1 = CountLabels(iVar4);
  *(undefined4 *)(param_2 + 0xcc) = 0;
  *(undefined4 *)(param_2 + 0xd0) = 0;
  piVar6 = *(int **)(param_1 + 0x1fec);
  if (piVar6 == (int *)0x0) {
    *(undefined2 *)(param_2 + 0xd4) = 0;
    uVar2 = *(undefined4 *)(param_2 + 0xd0);
    uVar9 = *(undefined4 *)(param_2 + 0xcc);
    uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    debugf_("SetValidDNSServers: ValidDNSServer bits  0x%x%x for question %p %##s (%s)",uVar2,uVar9,
            param_2,iVar4,uVar1);
    return 0x1e;
  }
  uVar10 = 0;
  local_44 = 0xffffffff;
  local_40 = 0;
  do {
    while( true ) {
      piVar8 = piVar6 + 2;
      piVar7 = piVar6 + 0xb;
      debugf_("SetValidDNSServers: Parsing DNS server Address %#a (Domain %##s), Scope: %d",piVar8,
              piVar7,piVar6[0x4c]);
      if (piVar6[8] << 0x1f < 0) break;
      if ((piVar6[0x4c] == 0) || (piVar6[1] != 0)) {
        uVar2 = CountLabels(piVar7);
        if (piVar6[0x4c] == 0) {
          iVar5 = *(int *)(param_2 + 0x118);
          if ((iVar5 != 0) && (iVar5 != -3)) goto LAB_0015b932;
LAB_0015b994:
          uVar3 = FUN_00159bcc(iVar4,uVar1,piVar7,uVar2,local_44);
          if (uVar3 < 2) {
            if (uVar3 != 0) {
              local_40 = 0;
              debugf_("SetValidDNSServers: Resetting all the bits");
              *(undefined4 *)(param_2 + 0xcc) = 0;
              *(undefined4 *)(param_2 + 0xd0) = 0;
            }
            debugf_("SetValidDNSServers: question %##s Setting the bit for DNS server Address %#a (Domain %##s), Scoped:%d index %d, Timeout %d, interface %p"
                    ,iVar4,piVar8,piVar7,piVar6[0x4c],uVar10,piVar6[0x4d],piVar6[1]);
            iVar5 = param_2 + (uVar10 >> 5) * 4;
            local_40 = local_40 + piVar6[0x4d];
            *(uint *)(iVar5 + 0xcc) = *(uint *)(iVar5 + 0xcc) | 1 << (uVar10 & 0x1f);
            local_44 = uVar2;
          }
        }
        else {
          iVar5 = *(int *)(param_2 + 0x118);
LAB_0015b932:
          if (piVar6[1] == iVar5) goto LAB_0015b994;
        }
        uVar10 = uVar10 + 1;
      }
      else {
        debugf_("SetValidDNSServers: Scoped DNS server %#a (Domain %##s) with Interface Any",piVar8,
                piVar7);
      }
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) goto LAB_0015ba10;
    }
    debugf_("SetValidDNSServers: Delete set for index %d, DNS server %#a (Domain %##s), scoped %d",
            uVar10,piVar8,piVar7,piVar6[0x4c]);
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
LAB_0015ba10:
  *(undefined2 *)(param_2 + 0xd4) = 0;
  uVar9 = *(undefined4 *)(param_2 + 0xcc);
  uVar2 = *(undefined4 *)(param_2 + 0xd0);
  uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
  debugf_("SetValidDNSServers: ValidDNSServer bits  0x%x%x for question %p %##s (%s)",uVar2,uVar9,
          param_2,iVar4,uVar1);
  if (local_40 == 0) {
    local_40 = 0x1e;
  }
  return local_40;
}
