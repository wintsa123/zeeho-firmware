// 功能：校验 HTTP 客户端连接选项：检查 self_size、allocator、host、socket_options、on_setup 非空，校验 HTTP/2 settings 数组、monitoring options 合法性与 prior-knowledge 仅限明文 TCP，出错记录日志并返回错误码 0x22。
// 名称：s_validate_http_client_connection_options
// 地址：0x423968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_validate_http_client_connection_options(int *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  if (*param_1 == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x801,"static: Invalid connection options, self size not initialized");
    }
    uVar4 = FUN_004219fc(0x22);
  }
  else if (param_1[1] == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x801,"static: Invalid connection options, no allocator supplied");
    }
    uVar4 = FUN_004219fc(0x22);
  }
  else if (param_1[3] == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      (**(code **)*piVar2)(piVar2,2,0x801,"static: Invalid connection options, empty host name.");
    }
    uVar4 = FUN_004219fc(0x22);
  }
  else if (param_1[6] == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x801,"static: Invalid connection options, socket options are null.");
    }
    uVar4 = FUN_004219fc(0x22);
  }
  else if (param_1[0x11] == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x801,"static: Invalid connection options, setup callback is null");
    }
    uVar4 = FUN_004219fc(0x22);
  }
  else if ((*(int *)(param_1[0x16] + 4) == 0) || (*(int *)param_1[0x16] == 0)) {
    if ((param_1[10] != 0) &&
       (cVar1 = aws_http_connection_monitoring_options_is_valid(param_1[10]), cVar1 != '\x01')) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,2,0x801,"static: Invalid connection options, invalid monitoring options");
      }
      uVar4 = FUN_004219fc(0x22);
      return uVar4;
    }
    if (((char)param_1[0x13] == '\0') || (param_1[7] == 0)) {
      uVar4 = 0;
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,2,0x801,"static: HTTP/2 prior knowledge only works with cleartext TCP.");
      }
      uVar4 = FUN_004219fc(0x22);
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x801,
                 "static: Invalid connection options, h2 settings count is non-zero but settings array is null"
                );
    }
    uVar4 = FUN_004219fc(0x22);
  }
  return uVar4;
}
