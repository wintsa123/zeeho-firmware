// 功能：实现 Communicate：处理相关业务逻辑；调用 google::protobuf::compiler::Subprocess::Communicate、google::protobuf::internal::LogMessage::LogMessage、Start、google::protobuf::internal::LogMessage::~LogMessage、signal，使用字符串 "google/protobuf/compiler/subprocess.cc"，并访问全局量 LAB_0003…
// 名称：Communicate
// 地址：0x3fb08
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::compiler::Subprocess::Communicate(google::protobuf::Message const&,
   google::protobuf::Message*, std::__cxx11::string*) */

int __thiscall
google::protobuf::compiler::Subprocess::Communicate
          (Subprocess *this,Message *param_1,Message *param_2,string *param_3)

{
  __sighandler_t __handler;
  uint uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  __pid_t _Var5;
  LogMessage *pLVar6;
  char *pcVar7;
  Subprocess *pSVar8;
  Subprocess *pSVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  int local_12bc;
  uint uStack_12a4;
  undefined1 *local_12a0;
  int local_129c;
  undefined1 auStack_1298 [16];
  undefined1 *local_1288;
  int local_1284;
  undefined1 local_1280 [16];
  Subprocess *local_1270;
  size_t local_126c;
  undefined4 local_1268 [4];
  Subprocess *local_1258;
  size_t local_1254;
  undefined4 local_1250 [4];
  char *pcStack_1240;
  size_t local_123c;
  char acStack_1238 [32];
  undefined4 local_1218;
  undefined4 local_1214;
  undefined4 local_11f0;
  undefined4 local_11ec;
  undefined4 local_11c8;
  undefined4 uStack_11c4;
  undefined4 local_11a0;
  undefined4 local_119c;
  undefined4 local_1178;
  undefined4 local_1174;
  undefined4 local_1150;
  undefined4 uStack_114c;
  undefined4 uStack_112c;
  undefined4 local_1128 [32];
  fd_set local_10a8;
  undefined4 local_1028;
  undefined4 uStack_1024;

  if (*(int *)(this + 4) == -1) {
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_1028,3,"google/protobuf/compiler/subprocess.cc",0x15e);
    pLVar6 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_1028,"CHECK failed: (child_stdin_) != (-1): ");
    pLVar6 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(pLVar6,"Must call Start() first.");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_10a8,pLVar6);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_1028);
  }
  __handler = signal(0xd,(__sighandler_t)0x1);
  google::protobuf::MessageLite::SerializeAsString_abi_cxx11_();
  uVar1 = *(uint *)(this + 8);
  uVar10 = *(uint *)(this + 4);
  local_1288 = local_1280;
  local_1284 = 0;
  local_1280[0] = 0;
  uVar15 = uVar1;
  if ((int)uVar1 < (int)uVar10) {
    uVar15 = uVar10;
  }
  if (uVar1 != 0xffffffff) {
    local_12bc = 0;
    pSVar8 = (Subprocess *)local_1128;
    do {
      puVar12 = &uStack_112c;
      do {
        puVar12 = puVar12 + 1;
        *puVar12 = 0;
      } while (local_1128 + 0x1f != puVar12);
      puVar12 = local_1128 + 0x1f;
      do {
        puVar12 = puVar12 + 1;
        *puVar12 = 0;
      } while (local_10a8.fds_bits + 0x1f != puVar12);
      uVar13 = uVar1 & 0x1f;
      uVar11 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
      if (local_10a8.fds_bits + 0x1f < puVar12) {
        uVar11 = uVar1;
      }
      if (-1 < (int)-uVar1) {
        uVar13 = -(-uVar1 & 0x1f);
      }
      *(uint *)(pSVar8 + ((int)uVar11 >> 5) * 4) =
           1 << (uVar13 & 0xff) | *(uint *)(pSVar8 + ((int)uVar11 >> 5) * 4);
      if (uVar10 != 0xffffffff) {
        uVar1 = uVar10 & 0x1f;
        uVar13 = uVar10 + 0x1f & (int)uVar10 >> 0x20;
        if (uVar10 != 0xffffffff) {
          uVar13 = uVar10;
        }
        if (-1 < (int)-uVar10) {
          uVar1 = -(-uVar10 & 0x1f);
        }
        local_10a8.fds_bits[(int)uVar13 >> 5] =
             1 << (uVar1 & 0xff) | local_10a8.fds_bits[(int)uVar13 >> 5];
      }
      iVar2 = select(uVar15 + 1,(fd_set *)pSVar8,&local_10a8,(fd_set *)0x0,(timeval *)0x0);
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        if (*piVar4 != 4) {
          google::protobuf::internal::LogMessage::LogMessage
                    ((LogMessage *)&local_1028,3,"google/protobuf/compiler/subprocess.cc",0x17d);
          pLVar6 = (LogMessage *)
                   google::protobuf::internal::LogMessage::operator<<
                             ((LogMessage *)&local_1028,"select: ");
          pcVar7 = strerror(*piVar4);
          pLVar6 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar6,pcVar7);
          google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_1150,pLVar6);
          google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_1028);
          goto LAB_0003fc0e;
        }
LAB_0003fd04:
        uVar1 = *(uint *)(this + 8);
      }
      else {
LAB_0003fc0e:
        uVar1 = *(uint *)(this + 4);
        if (uVar1 == 0xffffffff) {
LAB_0003fc48:
          uVar1 = *(uint *)(this + 8);
        }
        else {
          uVar10 = uVar1 & 0x1f;
          uVar13 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
          if (uVar1 != 0xffffffff) {
            uVar13 = uVar1;
          }
          if (-1 < (int)-uVar1) {
            uVar10 = -(-uVar1 & 0x1f);
          }
          if ((1 << (uVar10 & 0xff) & local_10a8.fds_bits[(int)uVar13 >> 5]) == 0)
          goto LAB_0003fc48;
          sVar3 = write(uVar1,local_12a0 + local_12bc,local_129c - local_12bc);
          if (sVar3 < 0) {
            local_12bc = local_129c;
          }
          else {
            local_12bc = local_12bc + sVar3;
            if (local_129c != local_12bc) goto LAB_0003fc48;
          }
          close(*(int *)(this + 4));
          uVar1 = *(uint *)(this + 8);
          *(undefined4 *)(this + 4) = 0xffffffff;
        }
        if (uVar1 == 0xffffffff) goto LAB_0003fd40;
        uVar10 = uVar1 & 0x1f;
        uVar13 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
        if (uVar1 != 0xffffffff) {
          uVar13 = uVar1;
        }
        if (-1 < (int)-uVar1) {
          uVar10 = -(-uVar1 & 0x1f);
        }
        if ((1 << (uVar10 & 0xff) & *(uint *)(pSVar8 + ((int)uVar13 >> 5) * 4)) != 0) {
          uVar1 = read(uVar1,&local_1028,0x1000);
          if (0 < (int)uVar1) {
            if (uVar1 <= 0x3fffffffU - local_1284) {
              std::__cxx11::string::_M_append((char *)&local_1288,(uint)&local_1028);
              goto LAB_0003fd04;
            }
            pSVar9 = (Subprocess *)std::__throw_length_error("basic_string::append");
            goto LAB_000400a4;
          }
          close(*(int *)(this + 8));
          uVar10 = *(uint *)(this + 4);
          *(undefined4 *)(this + 8) = 0xffffffff;
          break;
        }
      }
      if (uVar1 == 0xffffffff) goto LAB_0003fd40;
      uVar10 = *(uint *)(this + 4);
    } while( true );
  }
LAB_0003fd42:
  if (uVar10 != 0xffffffff) {
    close(uVar10);
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  while (_Var5 = waitpid(*(__pid_t *)this,(int *)&uStack_12a4,0), _Var5 == -1) {
    piVar4 = __errno_location();
    if (*piVar4 != 4) {
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)&local_1028,3,"google/protobuf/compiler/subprocess.cc",0x1ab);
      pLVar6 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         ((LogMessage *)&local_1028,"waitpid: ");
      pcVar7 = strerror(*piVar4);
      pLVar6 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar6,pcVar7);
      google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_10a8,pLVar6);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_1028);
    }
  }
  signal(0xd,__handler);
  uVar1 = uStack_12a4 & 0x7f;
  if (uVar1 == 0) {
    if ((uStack_12a4 & 0xff00) == 0) {
      iVar2 = google::protobuf::MessageLite::ParseFromString((string *)param_2);
      if (iVar2 != 0) goto LAB_0003fd9e;
      std::__cxx11::string::_M_replace((uint)param_3,0,*(char **)(param_3 + 4),0x717cc);
    }
    else {
      pcStack_1240 = (char *)google::protobuf::FastInt32ToBuffer
                                       ((uStack_12a4 & 0xffff) >> 8,acStack_1238);
      local_123c = strlen(pcStack_1240);
      pSVar8 = (Subprocess *)local_1268;
      this = (Subprocess *)&local_1270;
      local_1218 = 0;
      local_11f0 = 0;
      local_1178 = 0;
      local_11a0 = 0;
      local_119c = 0xffffffff;
      local_1150 = 0;
      uStack_114c = 0xffffffff;
      local_11c8 = 0;
      uStack_11c4 = 0xffffffff;
      local_1128[0] = 0;
      local_1128[1] = 0xffffffff;
      local_10a8.fds_bits[0] = 0;
      local_10a8.fds_bits[1] = -1;
      local_1028 = 0;
      uStack_1024 = 0xffffffff;
      local_11ec = 0xffffffff;
      local_1214 = 0xffffffff;
      local_1174 = 0xffffffff;
      google::protobuf::strings::Substitute_abi_cxx11_
                ((char *)this,(SubstituteArg *)"Plugin failed with status code $0.",
                 (SubstituteArg *)&pcStack_1240,(SubstituteArg *)&local_1218,
                 (SubstituteArg *)&local_11f0,(SubstituteArg *)&local_11c8,
                 (SubstituteArg *)&local_11a0,(SubstituteArg *)&local_1178,
                 (SubstituteArg *)&local_1150,(SubstituteArg *)local_1128,
                 (SubstituteArg *)&local_10a8);
      pSVar9 = *(Subprocess **)param_3;
      if (local_1270 == pSVar8) {
        if (local_126c != 0) {
          if (local_126c == 1) {
LAB_000400a4:
            *pSVar9 = this[8];
            local_126c = *(size_t *)(this + 4);
            pSVar9 = *(Subprocess **)param_3;
          }
          else {
            memcpy(pSVar9,pSVar8,local_126c);
            pSVar9 = *(Subprocess **)param_3;
          }
        }
        *(size_t *)(param_3 + 4) = local_126c;
        pSVar9[local_126c] = (Subprocess)0x0;
        pSVar9 = *(Subprocess **)(pSVar8 + -8);
      }
      else {
        if (pSVar9 == (Subprocess *)(param_3 + 8)) {
          *(Subprocess **)param_3 = local_1270;
          *(size_t *)(param_3 + 4) = local_126c;
          *(undefined4 *)(param_3 + 8) = local_1268[0];
        }
        else {
          *(Subprocess **)param_3 = local_1270;
          *(size_t *)(param_3 + 4) = local_126c;
          uVar14 = *(undefined4 *)(param_3 + 8);
          *(undefined4 *)(param_3 + 8) = local_1268[0];
          if (pSVar9 != (Subprocess *)0x0) {
            local_1270 = pSVar9;
            local_1268[0] = uVar14;
            goto LAB_00040018;
          }
        }
        local_1270 = pSVar8;
        pSVar9 = pSVar8;
      }
LAB_00040018:
      *(undefined4 *)(this + 4) = 0;
      *pSVar9 = (Subprocess)0x0;
      pSVar9 = *(Subprocess **)(pSVar8 + -8);
      if (*(Subprocess **)(pSVar8 + -8) != pSVar8) {
LAB_0003feec:
        operator_delete(pSVar9);
      }
    }
  }
  else if ((int)((uVar1 + 1) * 0x1000000) >> 0x19 < 1) {
    std::__cxx11::string::_M_replace((uint)param_3,0,*(char **)(param_3 + 4),0x717a0);
  }
  else {
    pcStack_1240 = (char *)google::protobuf::FastInt32ToBuffer(uVar1,acStack_1238);
    local_123c = strlen(pcStack_1240);
    local_1218 = 0;
    local_11f0 = 0;
    local_1178 = 0;
    local_11a0 = 0;
    local_119c = 0xffffffff;
    local_1150 = 0;
    uStack_114c = 0xffffffff;
    local_11c8 = 0;
    uStack_11c4 = 0xffffffff;
    local_1128[0] = 0;
    local_1128[1] = 0xffffffff;
    local_10a8.fds_bits[0] = 0;
    local_10a8.fds_bits[1] = -1;
    local_1028 = 0;
    uStack_1024 = 0xffffffff;
    local_11ec = 0xffffffff;
    local_1214 = 0xffffffff;
    local_1174 = 0xffffffff;
    google::protobuf::strings::Substitute_abi_cxx11_
              ((char *)&local_1258,(SubstituteArg *)"Plugin killed by signal $0.",
               (SubstituteArg *)&pcStack_1240,(SubstituteArg *)&local_1218,
               (SubstituteArg *)&local_11f0,(SubstituteArg *)&local_11c8,
               (SubstituteArg *)&local_11a0,(SubstituteArg *)&local_1178,
               (SubstituteArg *)&local_1150,(SubstituteArg *)local_1128,(SubstituteArg *)&local_10a8
              );
    pSVar8 = *(Subprocess **)param_3;
    if (local_1258 == (Subprocess *)local_1250) {
      if (local_1254 != 0) {
        if (local_1254 == 1) {
          *pSVar8 = local_1250[0]._0_1_;
          pSVar8 = *(Subprocess **)param_3;
        }
        else {
          memcpy(pSVar8,local_1258,local_1254);
          pSVar8 = *(Subprocess **)param_3;
        }
      }
      *(size_t *)(param_3 + 4) = local_1254;
      pSVar8[local_1254] = (Subprocess)0x0;
    }
    else {
      if (pSVar8 == (Subprocess *)(param_3 + 8)) {
        *(Subprocess **)param_3 = local_1258;
        *(size_t *)(param_3 + 4) = local_1254;
        *(undefined4 *)(param_3 + 8) = local_1250[0];
      }
      else {
        *(Subprocess **)param_3 = local_1258;
        *(size_t *)(param_3 + 4) = local_1254;
        uVar14 = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(param_3 + 8) = local_1250[0];
        if (pSVar8 != (Subprocess *)0x0) {
          local_1258 = pSVar8;
          local_1250[0] = uVar14;
          goto LAB_0003feda;
        }
      }
      local_1258 = (Subprocess *)local_1250;
    }
LAB_0003feda:
    local_1254 = 0;
    *local_1258 = (Subprocess)0x0;
    pSVar9 = local_1258;
    if (local_1258 != (Subprocess *)local_1250) goto LAB_0003feec;
  }
  iVar2 = 0;
LAB_0003fd9e:
  if (local_1288 != local_1280) {
    operator_delete(local_1288);
  }
  if (local_12a0 != auStack_1298) {
    operator_delete(local_12a0);
  }
  return iVar2;
LAB_0003fd40:
  uVar10 = *(uint *)(this + 4);
  goto LAB_0003fd42;
}
