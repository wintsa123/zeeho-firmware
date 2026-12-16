// 功能：实现 downloadFtpFile：处理相关业务逻辑；调用 CarbitECSDK::OTAManager::downloadFtpFile、ecLog、std::__cxx11::string::assign、sendFtpCommand、std::__cxx11::string::append，使用字符串 "INFO"，并访问全局量 LAB_0013fa68，根据条件分支处理。
// 名称：downloadFtpFile
// 地址：0x13f64c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::downloadFtpFile(char const*, char const*,
   CarbitECSDK::OTAManager::OTAResult*) */

undefined4 __thiscall
CarbitECSDK::OTAManager::downloadFtpFile
          (OTAManager *this,char *param_1,char *param_2,OTAResult *param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  FILE *__stream;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  undefined4 uVar12;
  bool bVar13;
  longlong lVar14;
  longlong lVar15;
  char *pcVar16;
  uint local_c8b0;
  int local_c8ac;
  uint local_c8a4;
  int local_c898;
  uint local_c88c;
  int local_c888;
  undefined4 local_c870;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_c86c;
  undefined1 *puStack_c868;
  undefined4 local_c864;
  undefined1 local_c860 [16];
  undefined1 *puStack_c850;
  undefined4 local_c84c;
  undefined1 local_c848 [16];
  undefined1 auStack_c838 [51204];

  pcVar10 = param_1;
  pcVar16 = param_2;
  ecLog(1,2,"INFO","[OTAManager]downloadFtpFile: ftpFilePath=%s, localFilePath=%s",param_1,param_2);
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puStack_c868 = local_c860;
  puStack_c850 = local_c848;
  local_c864 = 0;
  local_c860[0] = 0;
  local_c84c = 0;
  local_c848[0] = 0;
  std::__cxx11::string::assign((string *)&puStack_c868,"PASV");
  iVar3 = sendFtpCommand(this,(string *)&puStack_c868,(string *)&puStack_c850);
  if (iVar3 == 0) {
    std::__cxx11::string::assign((string *)&puStack_c868,"type i");
    iVar3 = sendFtpCommand(this,(string *)&puStack_c868,(string *)&puStack_c850);
    if (iVar3 == 0) {
      std::__cxx11::string::assign((string *)&puStack_c868,"RETR ");
      std::__cxx11::string::append((string *)&puStack_c868,param_1);
      iVar3 = openFtpDataConnection(this);
      if (iVar3 == 0) {
        Util::sleep(500);
        iVar3 = sendFtpCommand(this,(string *)&puStack_c868,(string *)&puStack_c850);
        if (iVar3 == 0) {
          __stream = fopen(param_2,"wb");
          if (__stream != (FILE *)0x0) {
            pcVar10 = param_2;
            ecLog(1,2,"INFO","[OTAManager]downloadFtpFile: begin to read ftp file %s to %s",param_1,
                  param_2);
            if (param_3 == (OTAResult *)0x0) {
              local_c8a4 = 0;
              local_c898 = 0;
            }
            else {
              local_c8a4 = *(uint *)(param_3 + 0x120);
              local_c898 = *(int *)(param_3 + 0x124);
            }
            lVar14 = Util::getTimestamp();
            local_c8b0 = 0;
            local_c8ac = 0;
            lVar2 = lVar14;
            while( true ) {
              local_c888 = (int)((ulonglong)lVar2 >> 0x20);
              local_c88c = (uint)lVar2;
              DataMemoryBarrier(0x1b);
              DataMemoryBarrier(0x1b);
              if ((this[0xac] == (OTAManager)0x0) ||
                 (uVar4 = (**(code **)(**(int **)(this + 0xb8) + 0x18))
                                    (*(int **)(this + 0xb8),auStack_c838,0xc800,0), (int)uVar4 < 1))
              break;
              bVar13 = CARRY4(local_c8b0,uVar4);
              local_c8b0 = local_c8b0 + uVar4;
              local_c8ac = local_c8ac + ((int)uVar4 >> 0x1f) + (uint)bVar13;
              bVar13 = local_c8a4 < uVar4;
              local_c8a4 = local_c8a4 - uVar4;
              local_c898 = (local_c898 - ((int)uVar4 >> 0x1f)) - (uint)bVar13;
              fwrite(auStack_c838,uVar4,1,__stream);
              if (local_c8ac == 0 && local_c8b0 == 0) {
                ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: n=%d,nSum=%d,otaSumSize=%d",uVar4,
                      pcVar10,local_c8b0,local_c8ac,local_c8a4,local_c898);
              }
              if (param_3 != (OTAResult *)0x0) {
                lVar15 = Util::getTimestamp();
                uVar4 = (int)((ulonglong)lVar15 >> 0x20) - local_c888;
                uVar1 = (uint)((uint)lVar15 < local_c88c);
                bVar13 = uVar4 == uVar1;
                if (uVar4 == uVar1) {
                  bVar13 = (uint)lVar15 - local_c88c < 0x3e9;
                }
                if (!bVar13) {
                  fVar5 = (float)__aeabi_ul2f(local_c8b0,local_c8ac);
                  uVar4 = *(uint *)(param_3 + 0x40);
                  fVar6 = (float)__aeabi_ul2f((int)(lVar15 - lVar14),
                                              (int)((ulonglong)(lVar15 - lVar14) >> 0x20));
                  iVar3 = *(int *)(param_3 + 0x44);
                  fVar7 = (float)__aeabi_ul2f(uVar4,iVar3);
                  *(undefined4 *)(param_3 + 8) = 1;
                  fVar6 = (fVar5 / fVar6) * 1000.0;
                  *(float *)(param_3 + 0x110) = fVar5 / fVar7;
                  fVar5 = (float)__aeabi_ul2f(local_c8a4,local_c898);
                  *(int *)(param_3 + 0x118) = (int)(fVar5 / fVar6);
                  fVar5 = (float)__aeabi_ul2f(uVar4 - local_c8b0,
                                              (iVar3 - local_c8ac) - (uint)(uVar4 < local_c8b0));
                  local_c86c = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_3 + 4);
                  *(int *)(param_3 + 0x114) = (int)(fVar5 / fVar6);
                  if (local_c86c == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_weak_ptr();
                  }
                  iVar3 = *(int *)(local_c86c + 4);
                  p_Var11 = local_c86c + 4;
                  if (iVar3 == 0) {
LAB_0013fa68:
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_weak_ptr();
                  }
                  DataMemoryBarrier(0x1b);
                  ExclusiveAccess(p_Var11);
                  iVar8 = *(int *)p_Var11;
                  bVar13 = false;
                  if (iVar8 == iVar3) {
                    bVar13 = (bool)hasExclusiveAccess(p_Var11);
                    if (bVar13) {
                      *(int *)p_Var11 = iVar3 + 1;
                    }
                    DataMemoryBarrier(0x1b);
                  }
                  if (!bVar13) {
                    do {
                      if (iVar8 == 0) goto LAB_0013fa68;
                      DataMemoryBarrier(0x1b);
                      ExclusiveAccess(p_Var11);
                      iVar3 = *(int *)p_Var11;
                      bVar13 = false;
                      if (iVar3 == iVar8) {
                        bVar13 = (bool)hasExclusiveAccess(p_Var11);
                        if (bVar13) {
                          *(int *)p_Var11 = iVar8 + 1;
                        }
                        DataMemoryBarrier(0x1b);
                      }
                      iVar8 = iVar3;
                    } while (!bVar13);
                  }
                  local_c870 = *(undefined4 *)param_3;
                  postOTANotify(this,2,(shared_ptr *)&local_c870);
                  lVar2 = lVar15;
                  if (local_c86c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_c86c);
                  }
                }
              }
            }
            fflush(__stream);
            iVar3 = fileno(__stream);
            iVar3 = fsync(iVar3);
            ecLog(1,1,"DEBUG","[OTAManager]downloadFtpFile fsync ret =%d",iVar3);
            fclose(__stream);
            closeFtpDataConnection(this);
            recvFtpCommandReply(this,(string *)&puStack_c850);
            ecLog(1,2,"INFO",
                  "[OTAManager]downloadFtpFile: end to read ftp file %s to %s, fileLength=%d",
                  param_1,param_2,local_c8b0,local_c8ac);
            uVar12 = 0;
            goto LAB_0013f6fa;
          }
          piVar9 = __errno_location();
          iVar3 = *piVar9;
          pcVar10 = strerror(iVar3);
          ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to open %s, errno=%d, %s",param_2,
                iVar3,pcVar10);
        }
        else {
          ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to send RETR for %s",param_1);
        }
      }
      else {
        ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to openFtpDataConnection");
      }
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to send type i");
    }
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to send PASV",pcVar10,pcVar16);
  }
  uVar12 = 0xfffffffd;
LAB_0013f6fa:
  if (puStack_c850 != local_c848) {
    operator_delete(puStack_c850);
  }
  if (puStack_c868 != local_c860) {
    operator_delete(puStack_c868);
  }
  return uVar12;
}
