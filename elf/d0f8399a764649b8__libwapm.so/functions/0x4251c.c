// 功能：实现 WriteToFile：设置、写入或发送数据；调用 webrtc::TraceImpl::WriteToFile、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::~CriticalSectionScoped、UpdateFileName，使用字符串 "o16khz"，根据条件分支处理，包含循环遍历。
// 名称：WriteToFile
// 地址：0x4251c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::WriteToFile() */

void __thiscall webrtc::TraceImpl::WriteToFile(TraceImpl *this)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  TraceImpl *pTVar6;
  CriticalSectionScoped *this_00;
  TraceImpl *pTVar7;
  uint uVar8;
  CriticalSectionScoped aCStack_82c [4];
  char acStack_828 [1023];
  CriticalSectionScoped aCStack_429 [1029];

  this_00 = aCStack_429 + 1;
  CriticalSectionScoped::CriticalSectionScoped(this_00,*(CriticalSectionWrapper **)(this + 0x20));
  uVar8 = (uint)(byte)this[0x27128];
  uVar2 = *(ushort *)(this + uVar8 * 2 + 0x24);
  *(undefined2 *)(this + uVar8 * 2 + 0x24) = 0;
  this[0x27128] = (TraceImpl)(uVar8 == 0);
  CriticalSectionScoped::~CriticalSectionScoped(this_00);
  if (uVar2 != 0) {
    CriticalSectionScoped::CriticalSectionScoped(aCStack_82c,*(CriticalSectionWrapper **)(this + 4))
    ;
    pTVar6 = this + uVar8 * 32000 + 0x17728;
    for (pTVar7 = this + uVar8 * 16000 + 0xfa28;
        this + (uVar8 * 8000 + (uint)uVar2) * 2 + 0xfa28 != pTVar7; pTVar7 = pTVar7 + 2) {
      puVar3 = *(undefined4 **)(this + 8);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)
                  (puVar3,*(undefined4 *)(pTVar6 + -96000),*(undefined4 *)pTVar6,*(ushort *)pTVar7);
      }
      iVar4 = (**(code **)(**(int **)(this + 0x14) + 0x10))();
      if (iVar4 != 0) {
        if ("o16khz" < *(char **)(this + 0xc)) {
          *(undefined4 *)(this + 0xc) = 0;
          (**(code **)(**(int **)(this + 0x14) + 0x20))();
          iVar4 = **(int **)(this + 0x14);
          if (*(int *)(this + 0x10) == 0) {
            (**(code **)(iVar4 + 4))();
          }
          else {
            (**(code **)(iVar4 + 0x24))(*(int **)(this + 0x14),acStack_828,0x400);
            (**(code **)(**(int **)(this + 0x14) + 0x18))();
            iVar4 = *(int *)(this + 0x10);
            *(uint *)(this + 0x10) = iVar4 + 1U;
            UpdateFileName(this,acStack_828,(char *)this_00,iVar4 + 1U);
            iVar4 = (**(code **)(**(int **)(this + 0x14) + 0x14))
                              (*(int **)(this + 0x14),this_00,0,0,1);
            if (iVar4 == -1) break;
          }
        }
        if (*(int *)(this + 0xc) == 0) {
          iVar4 = (**(code **)(*(int *)this + 0x14))(this,this_00);
          if (iVar4 != -1) {
            this_00[iVar4] = (CriticalSectionScoped)0x0;
            piVar5 = *(int **)(this + 0x14);
            aCStack_429[iVar4] = (CriticalSectionScoped)0xa;
            (**(code **)(*piVar5 + 0x2c))(piVar5,this_00,iVar4);
            *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
          }
          iVar4 = (**(code **)(*(int *)this + 0x10))(this,this_00);
          if (iVar4 != -1) {
            this_00[iVar4 + 1] = (CriticalSectionScoped)0x0;
            this_00[iVar4] = (CriticalSectionScoped)0xa;
            aCStack_429[iVar4] = (CriticalSectionScoped)0xa;
            (**(code **)(**(int **)(this + 0x14) + 0x2c))(*(int **)(this + 0x14),this_00);
            *(int *)(this + 0xc) = *(int *)(this + 0xc) + 2;
          }
        }
        uVar1 = *(ushort *)pTVar7;
        *(undefined1 *)(*(int *)pTVar6 + (uint)uVar1) = 0;
        *(undefined1 *)(*(int *)pTVar6 + (uint)uVar1 + -1) = 10;
        (**(code **)(**(int **)(this + 0x14) + 0x2c))(*(int **)(this + 0x14),*(undefined4 *)pTVar6);
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
      }
      pTVar6 = pTVar6 + 4;
    }
    CriticalSectionScoped::~CriticalSectionScoped(aCStack_82c);
  }
  return;
}
