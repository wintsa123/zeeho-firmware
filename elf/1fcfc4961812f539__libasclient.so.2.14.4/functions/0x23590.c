// 功能：在互斥锁保护下等待条件变量通知。
// 名称：read
// 地址：0x23590
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::read(void*, unsigned int&, bool) */

uint __thiscall ClientRecordRt::read(ClientRecordRt *this,void *param_1,uint *param_2,bool param_3)

{
  undefined4 uVar1;
  uchar *puVar2;
  uint extraout_r1;
  uint uVar3;
  uint extraout_r1_00;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  undefined4 uVar7;
  sem_t *__sem;
  uint uVar8;
  ClientRecordRt *__s;
  void *__dest;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  uint local_30;
  uint local_2c [2];

  uVar8 = 0;
  local_30 = 0;
  if (param_1 == (void *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","read",0x2e8,
               "invalid input param\n");
    return 0xfffff448;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x60));
  if (*(int *)(this + 0xd8) == 3) {
    if (*(int *)(this + 0x5c) != 0) {
      if ((*(uint *)(this + 0x68) == 0) || (*(uint *)(this + 0x68) < *param_2)) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","read",0x2f5,
                   "invalid input param\n");
        pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x60));
        return 0xfffff448;
      }
      if (*(int *)(this + 0xa8) != 0) goto LAB_00023612;
      uVar8 = 0;
      uVar3 = extraout_r1;
      do {
        iVar4 = *(int *)(this + 0x1c);
        bVar10 = iVar4 == 0;
        bVar11 = iVar4 != 10;
        if (iVar4 == 9 || (bVar10 || !bVar11)) {
          uVar3 = *param_2;
        }
        if (!bVar10 && (iVar4 != 9 && bVar11)) {
          uVar3 = *(uint *)(this + 0x4c);
        }
        if (iVar4 == 9 || (bVar10 || !bVar11)) {
          *(uint *)(this + 0x4c) = uVar3;
        }
        if (uVar3 == 0) {
          if ((iVar4 - 4U & 0xfffffffb) == 0) goto LAB_00023698;
LAB_000235f8:
          uVar3 = AudioRingBuffer::getUsedSize(*(AudioRingBuffer **)(this + 0x74));
          if (*(uint *)(this + 0x4c) <= uVar3) {
            this[0xac] = (ClientRecordRt)0x0;
            *(undefined4 *)(this + 0xa8) = 0;
            __dest = param_1;
            if ((*(int *)(this + 0x1c) - 4U & 0xfffffffb) == 0) {
              memcpy(param_1,this + 0x7c,*(size_t *)(this + 0x48));
              __dest = (void *)((int)param_1 + *(int *)(this + 0x48));
            }
            puVar2 = (uchar *)AudioRingBuffer::getReadBuffer
                                        (*(AudioRingBuffer **)(this + 0x74),&local_30);
            uVar8 = local_30;
            sVar6 = *(size_t *)(this + 0x4c);
            if (local_30 < sVar6) {
              if (*(int *)(this + 0x70) != 0) {
                ShareMemory::invalid(*(ShareMemory **)(this + 0x6c),puVar2,local_30);
              }
              memcpy(__dest,puVar2,uVar8);
              AudioRingBuffer::updateReadSize(*(AudioRingBuffer **)(this + 0x74),uVar8);
              puVar2 = (uchar *)AudioRingBuffer::getReadBuffer
                                          (*(AudioRingBuffer **)(this + 0x74),&local_30);
              if (*(int *)(this + 0x70) != 0) {
                ShareMemory::invalid
                          (*(ShareMemory **)(this + 0x6c),puVar2,*(int *)(this + 0x4c) - uVar8);
              }
              memcpy((void *)((int)__dest + uVar8),puVar2,*(int *)(this + 0x4c) - uVar8);
              AudioRingBuffer::updateReadSize
                        (*(AudioRingBuffer **)(this + 0x74),*(int *)(this + 0x4c) - uVar8);
            }
            else {
              if (*(int *)(this + 0x70) != 0) {
                ShareMemory::invalid(*(ShareMemory **)(this + 0x6c),puVar2,sVar6);
                sVar6 = *(size_t *)(this + 0x4c);
              }
              memcpy(__dest,puVar2,sVar6);
              AudioRingBuffer::updateReadSize
                        (*(AudioRingBuffer **)(this + 0x74),*(uint *)(this + 0x4c));
            }
            uVar8 = *(uint *)(this + 0x4c);
            if (((*(int *)(this + 0x1c) - 4U & 0xfffffffb) == 0) &&
               (this[0xe4] == (ClientRecordRt)0x0)) {
              uVar8 = fillSilentData(this,param_1,*param_2);
            }
            DAT_000456d8 = DAT_000456d8 + 1;
            uVar3 = AudioRingBuffer::getReadPointer(*(AudioRingBuffer **)(this + 0x74));
            setRdPtr(this,uVar3);
            if ((*(int *)(this + 0x1c) - 4U & 0xfffffffb) == 0) {
              if (this[0xe4] == (ClientRecordRt)0x0) {
                this[0xe4] = (ClientRecordRt)0x1;
              }
              else {
                uVar8 = *(int *)(this + 0x4c) + *(int *)(this + 0x48);
              }
              iVar4 = uVar8 << 3;
              *(undefined4 *)(this + 0x4c) = 0;
            }
            else {
              iVar4 = uVar8 << 3;
            }
            goto LAB_00023734;
          }
          if (!param_3) {
            iVar4 = *(int *)(this + 0x1c);
            if ((((iVar4 - 4U & 0xfffffffb) == 0) && (this[0xe4] == (ClientRecordRt)0x0)) ||
               (iVar4 == 9 || (iVar4 == 0 || iVar4 == 10))) goto LAB_00023666;
LAB_00023934:
            uVar8 = 0;
            iVar4 = 0;
            goto LAB_0002373e;
          }
        }
        else {
          if (((uVar3 <= *param_2) ||
              (audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientRecordRt.cpp","read",0x328,
                          "EXCEPTION: mFrameBytes(%d) > bytes(%d) codecType=%d frm_size=%d.\n",uVar3
                          ,*param_2,iVar4,uVar8), (*(int *)(this + 0x1c) - 4U & 0xfffffffb) != 0))
             || (*(int *)(this + 0x4c) != 0)) goto LAB_000235f8;
LAB_00023698:
          uVar3 = AudioRingBuffer::getUsedSize(*(AudioRingBuffer **)(this + 0x74));
          if (*(size_t *)(this + 0x48) <= uVar3) {
            __s = this + 0x7c;
            memset(__s,0,*(size_t *)(this + 0x48));
            puVar2 = (uchar *)AudioRingBuffer::getReadBuffer
                                        (*(AudioRingBuffer **)(this + 0x74),&local_30);
            uVar3 = local_30;
            if (local_30 < *(uint *)(this + 0x48)) {
              if (*(int *)(this + 0x70) != 0) {
                ShareMemory::invalid(*(ShareMemory **)(this + 0x6c),puVar2,local_30);
              }
              memcpy(__s,puVar2,uVar3);
              AudioRingBuffer::updateReadSize(*(AudioRingBuffer **)(this + 0x74),uVar3);
              puVar2 = (uchar *)AudioRingBuffer::getReadBuffer
                                          (*(AudioRingBuffer **)(this + 0x74),&local_30);
              if (*(int *)(this + 0x70) != 0) {
                ShareMemory::invalid
                          (*(ShareMemory **)(this + 0x6c),puVar2,*(int *)(this + 0x48) - uVar3);
              }
              memcpy(__s + uVar3,puVar2,*(int *)(this + 0x48) - uVar3);
              AudioRingBuffer::updateReadSize
                        (*(AudioRingBuffer **)(this + 0x74),*(int *)(this + 0x48) - uVar3);
            }
            else {
              ShareMemory::invalid(*(ShareMemory **)(this + 0x6c),puVar2,*(uint *)(this + 0x48));
              sVar6 = *(size_t *)(this + 0x48);
              memcpy(__s,puVar2,sVar6);
              AudioRingBuffer::updateReadSize(*(AudioRingBuffer **)(this + 0x74),sVar6);
            }
            if (*(int *)(this + 0x1c) == 8) {
              uVar8 = *(uint *)(this + 0x7c);
              uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18;
            }
            else if (*(int *)(this + 0x1c) == 4) {
              uVar8 = ((byte)this[0x7d] & 0x1f) << 8 | (uint)(byte)this[0x7e];
            }
            *(uint *)(this + 0x4c) = uVar8;
            goto LAB_000235f8;
          }
          if (!param_3) {
            if (this[0xe4] != (ClientRecordRt)0x0) goto LAB_00023934;
            goto LAB_00023666;
          }
        }
        *(undefined4 *)(this + 0xa8) = 1;
LAB_00023612:
        if (!param_3) {
          this[0xac] = (ClientRecordRt)param_3;
          uVar8 = 0;
          iVar4 = 0;
          goto LAB_0002373e;
        }
        this[0xac] = (ClientRecordRt)0x1;
        pthread_cond_wait(*(pthread_cond_t **)(this + 0xb0),*(pthread_mutex_t **)(this + 0x60));
        uVar3 = *(uint *)(this + 0xd8);
        if (uVar3 < 2) {
          this[0xac] = (ClientRecordRt)0x0;
          if (uVar3 == 0) {
            __sem = *(sem_t **)(this + 0xb4);
            local_2c[0] = uVar3;
            iVar4 = sem_getvalue(__sem,(int *)local_2c);
            if (((iVar4 == 0) && ((int)local_2c[0] < 1)) && (iVar4 = sem_post(__sem), iVar4 == -1))
            {
              audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","signal",
                         0x78,"sem post failed, ret=%d\n",0xffffffff);
            }
            audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientRecordRt.cpp","read",0x307,
                       "exit has requested\n");
          }
          else {
            audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","read",0x30b,
                       "state is not ACTIVE\n");
          }
          pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x60));
          return 0xffffd8f2;
        }
        uVar3 = extraout_r1_00;
      } while (*(int *)(this + 0x5c) != 0);
      this[0xac] = (ClientRecordRt)0x0;
      audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientRecordRt.cpp","read",0x30f,
                 "recordrt has not been selected, so fill silence data.\n");
LAB_00023666:
      uVar8 = fillSilentData(this,param_1,*param_2);
      iVar4 = uVar8 << 3;
      goto LAB_0002373e;
    }
    if (param_3) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_000456dc << 0x1f)) &&
         (iVar4 = __cxa_guard_acquire(&DAT_000456dc), iVar4 != 0)) {
        DAT_000456e0 = *(int *)(this + 0x18) * *(int *)(this + 0x14) * *(int *)(this + 8);
        DAT_000456e4 = DAT_000456e0 >> 0x1f;
        __cxa_guard_release(&DAT_000456dc);
      }
      lVar12 = AudioGetSysTimeMs();
      uVar3 = *param_2;
      lVar13 = __aeabi_uldivmod((int)((ulonglong)uVar3 * 1000),
                                (int)((ulonglong)uVar3 * 1000 >> 0x20),DAT_000456e0,DAT_000456e4);
      uVar8 = (uint)((ulonglong)lVar13 >> 0x20);
      uVar1 = *(undefined4 *)(this + 0x40);
      uVar7 = *(undefined4 *)(this + 0x44);
      lVar12 = lVar12 - *(longlong *)(this + 0x40);
      uVar5 = (uint)lVar12;
      uVar9 = (uint)((ulonglong)lVar12 >> 0x20);
      bVar10 = uVar8 <= uVar9;
      if (uVar9 == uVar8) {
        bVar10 = (uint)lVar13 <= uVar5;
      }
      if (!bVar10) {
        AudioSleep((uint)lVar13 - uVar5);
        uVar3 = *param_2;
        uVar1 = *(undefined4 *)(this + 0x40);
        uVar7 = *(undefined4 *)(this + 0x44);
      }
      *(longlong *)(this + 0x40) = lVar13 + CONCAT44(uVar7,uVar1);
    }
    else {
      uVar3 = *param_2;
    }
    uVar8 = fillSilentData(this,param_1,uVar3);
    iVar4 = uVar8 << 3;
  }
  else {
    uVar8 = 0xffffd8f2;
    iVar4 = -0x13870;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","read",0x3ed,
               "state is not ACTIVE\n");
  }
LAB_00023734:
  AudioAutoDump::write((AudioAutoDump *)(this + 0xb8),param_1,uVar8);
LAB_0002373e:
  pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x60));
  uVar1 = asGetBitDepth(*(uint *)(this + 0xc));
  uVar3 = __aeabi_uidiv(iVar4,uVar1);
  uVar5 = *(uint *)(this + 0x88);
  *(uint *)(this + 0x88) = uVar5 + uVar3;
  *(uint *)(this + 0x8c) = *(int *)(this + 0x8c) + (uint)CARRY4(uVar5,uVar3);
  return uVar8;
}
